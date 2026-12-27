// Weighted cycle extensions in hypercubes. See proof.md, finite verification.
// Run without arguments. A nonzero exit or an absent final "Q5 OK" is inconclusive.
// Vertex numbers are binary words. Sets are masks with one bit per vertex.
// In Q3 and Q4, H is the optional set, z the forbidden singleton or zero,
// V the covered set, P the prescription and R a supplemental pairing.
// In Q5, Y, om and open play the roles of H, z and V (z is vertex zero).
#ifdef NDEBUG
#error "The proof requires assertions. Remove -DNDEBUG."
#endif
#include <climits>
#include <utility>
static_assert(sizeof(int) * CHAR_BIT == 32);
#include <algorithm>
#include <array>
#include <bit>
#include <cassert>
#include <cstdint>
#include <cstdio>
#include <cstdlib>
#include <map>
#include <set>
#include <vector>
using namespace std;
int n, N, full, adj[16], H, z, U, V, m, goal, bad, all;
using Pair = array<unsigned char, 16>;
using Edges = vector<int>;
using Table = map<int, vector<Edges>>;
Table fail;
set<int> weak2;
Pair P, R, ex;
vector<Pair> Rs;
vector<int> vh;
vector<Pair> sym;
int lo(int m) {
  assert(m);
  return std::countr_zero(unsigned(m));
}
int pop(int m) { return std::popcount(unsigned(m)); }
int bit(int i) { return 1 << i; }
int act(Pair &f, int m) {
  int s = 0;
  for (; m; m &= m - 1)
    s |= bit(f[lo(m)]);
  return s;
}
bool canon() {
  for (auto &f : sym) {
    int h = act(f, H);
    if (h < H || (h == H && act(f, z) < z))
      return false;
  }
  return true;
}
bool indep(int X) {
  for (int i = X; i; i &= i - 1)
    if (adj[lo(i)] & X)
      return false;
  return true;
}
// Pair covered sites by cube edges or two-edge paths via unused holes.
void Rlist(int X, int h, int k) {
  if (!X) {
    Rs.push_back(R);
    vh.push_back(H ^ h);
    return;
  }
  int i = lo(X);
  X ^= bit(i);
  for (int s = X & adj[i]; s; s &= s - 1) {
    int j = lo(s);
    R[i] = j;
    R[j] = i;
    Rlist(X ^ bit(j), h, k);
  }
  for (int t = h & adj[i]; t; t &= t - 1) {
    int a = lo(t);
    for (int s = X & adj[a]; s; s &= s - 1) {
      int j = lo(s);
      R[i] = j;
      R[j] = i;
      Rlist(X ^ bit(j), h ^ bit(a), k + 1);
    }
  }
}
bool answers(int budget) {
  // if two visits together miss at most one, weights work

  int r = lo(V), l = 0, A[256];
  for (int j = 0; j < (int)Rs.size(); ++j) {
    auto &F = Rs[j];
    int x = r, k = 0;
    do {
      ++k;
      x = P[F[x]];
    } while (x != r);
    if (k != m)
      continue;
    int a = vh[j];
    if (pop(H ^ a) <= budget)
      return true;
    bool seen = false;
    for (int i = 0; i < l; ++i) {
      if (pop(H & ~(a | A[i])) <= budget)
        return true;
      seen |= a == A[i];
    }
    if (!seen) {
      assert(l < 256);
      A[l++] = a;
    }
  }
  return false;
}
// Enumerate every prescription on the covered sites, including nonedges.
// Record every labelled copy of a failure of the sufficient two-answer test.
void Plist(int X) {
  if (!X) {

    ++all;
    if (z && (H & (z & 0x9669 ? 0x9669 : 0x6996)) && !answers(0)) {
      assert(pop(H) == 3 && pop(H & (z & 0x9669 ? 0x9669 : 0x6996)) == 1);
      for (auto f : sym)
        weak2.insert((act(f, z) << 16) | act(f, H));
    }
    if (!answers(z != 0)) {
      assert(n == 4 && z && (pop(H) == 1 || pop(H) == 3));
      assert(!(H & (z & 0x9669 ? 0x9669 : 0x6996)));
      ex = P;
      ++bad;
      for (auto f : sym) {
        Edges e;
        for (int i = 0; i < N; i++)
          if ((V & bit(i)) && P[i] > i)
            e.push_back(16 * min(f[i], f[P[i]]) + max(f[i], f[P[i]]));
        sort(e.begin(), e.end());
        fail[(act(f, z) << 16) | act(f, H)].push_back(e);
      }
    }
    return;
  }
  int i = lo(X);
  X ^= bit(i);
  for (int t = X; t; t &= t - 1) {
    int j = lo(t);
    P[i] = j;
    P[j] = i;
    Plist(X ^ bit(j));
  }
}
void tables(int dim) {
  sym.clear();
  fill(adj, adj + 16, 0);
  n = dim;
  assert(n >= 3 && n <= 4);
  N = bit(n);
  full = bit(N) - 1;
  for (int i = 0; i < N; ++i)
    for (int j = 1; j < N; j *= 2)
      adj[i] |= bit(i ^ j);
  int perm[4] = {0, 1, 2, 3};
  do {
    for (int a = 0; a < N; ++a) {
      Pair f{};
      for (int x = 0; x < N; ++x) {
        int v = a;
        for (int i = 0; i < n; ++i)
          if (x & bit(i))
            v ^= bit(perm[i]);
        f[x] = v;
      }
      sym.push_back(f);
    }
  } while (next_permutation(perm, perm + n));
  for (H = 1; H <= full; ++H)
    if (indep(H)) {
      for (z = pop(H) % 2; z <= full; z = (z ? z * 2 : full + 1))
        if (!(H & z) && canon() && (n == 4 || !z)) {
          U = H | z;
          V = full ^ U;
          m = pop(V) / 2;
          assert(m > 1);
          goal = pop(H) / 2;
          Rs.clear();
          vh.clear();
          bad = all = 0;
          Rlist(V, H, 0);
          Plist(V);
          if (bad)
            printf("H=%04x z=%04x g=%d nr=%zu all=%d bad=%d", H, z, goal, Rs.size(), all, bad);
          if (bad) {
            printf(" example");
            for (int i = 0; i < N; ++i)
              if ((bit(i) & V) && ex[i] > i)
                printf(" %x%x", i, ex[i]);
          }
          if (bad)
            puts("");
        }
    }
}

#include <tuple>
// Q4 weak states: z and 1 or 3 holes opposite in parity to z.
// Count bad completions b and the guaranteed number of port responses N.
int ways(int r) {
  int q = 1;
  for (r--; r > 0; r -= 2)
    q *= r;
  return q;
}
struct Spec {
  int r, b, n;
  Edges g;
};
map<int, vector<Spec>> Specs;
// Index every proper subset g of each distinct bad pairing. Count bad
// completions, and lower-bound the number of achievable boundary pairings
// by minimizing over the possible choices of a lightest hole.
void load(int key) {
  if (Specs.count(key))
    return;
  z = (unsigned)key >> 16;
  H = key & 65535;
  U = H | z;
  V = full ^ U;
  Rs.clear();
  vh.clear();
  Rlist(V, H, 0);
  auto &v = fail[key];
  sort(v.begin(), v.end());
  v.erase(unique(v.begin(), v.end()), v.end());
  map<Edges, int> cnt;
  int size = v.front().size();
  for (auto &p : v)
    for (int i = 0; i < bit(size) - 1; ++i) {
      Edges f;
      for (int j = i; j; j &= j - 1)
        f.push_back(p[lo(j)]);
      cnt[f]++;
    }
  for (auto &[f, k] : cnt) {
    int r = pop(V) - 2 * f.size();
    int a = -1;
    if (pop(H) <= 3) {
      a = 10000;
      for (int h = H; h; h &= h - 1) {
        set<Edges> orders;
        int X = V;
        for (int j : f) {
          P[j / 16] = j % 16;
          P[j % 16] = j / 16;
          X ^= bit(j / 16) | bit(j % 16);
        }
        int fi = 0;
        for (auto &F : Rs) {
          int used = vh[fi++];
          if (used & bit(lo(h)))
            continue;
          assert(pop(used) == pop(H) / 2);
          int W = V, Y = X;
          Edges q;
          while (Y) {
            int x = lo(Y), t = x;
            while (true) {
              int u = F[t];
              W ^= bit(t) | bit(u);
              if (X & bit(u)) {
                Y ^= bit(x) | bit(u);
                q.push_back(x * 16 + u);
                break;
              }
              t = P[u];
            }
          }
          if (!W) {
            int check = 0;
            for (int e : q) {
              int v = e / 16;
              assert(!(check & bit(v)));
              while (true) {
                assert(!(check & bit(v)));
                check |= bit(v);
                int u = F[v];
                assert(!(check & bit(u)));
                check |= bit(u);
                if (X & bit(u)) {
                  assert(u == e % 16);
                  break;
                }
                v = P[u];
              }
            }
            assert(check == V);
            orders.insert(q);
          }
        }
        a = min<int>(a, orders.size());
      }
      if (pop(H) == 1)
        assert((a == 0) == (ways(r) == k));
    }
    Specs[key].push_back(Spec{r, k, a, f});
  }
}
namespace five {
using M = uint32_t;
using L = array<int, 32>;
const M Ev = 0x69969669u;
M b(int i) { return 1u << i; }
int first(M x) {
  assert(x);
  return std::countr_zero(x);
}
int pc(M x) { return std::popcount(x); }
M nbr[32], sides[32], Y, open;
vector<L> sym5;
struct Entry {
  int r, nb, n;
  M ports;
  Edges pairs;
};
// Each trie node selects what happens at one vertex, either a port (=32) or an internal
// partner.
struct Node {
  int x = -1;
  vector<int> ids;
  vector<pair<int, int>> child;
};
struct Tree {
  vector<Node> tree;
  int make(vector<Entry> &e, vector<int> ids, M todo) {
    int w = tree.size();
    tree.emplace_back();
    if (ids.size() <= 6 || !todo) {
      tree[w].ids = std::move(ids);
      return w;
    }
    int x = 31 - std::countl_zero(todo);
    tree[w].x = x;
    vector<int> parts[33];
    for (int id : ids) {
      auto &a = e[id];
      int v = 32;
      if (!(a.ports & b(x)))
        for (int p : a.pairs)
          if (p / 32 == x || p % 32 == x) {
            v = (p / 32) ^ (p % 32) ^ x;
            break;
          }
      assert(v != 32 || a.ports & b(x));
      parts[v].push_back(id);
    }
    for (int i = 0; i <= 32; i++)
      if (!parts[i].empty()) {
        int u = make(e, std::move(parts[i]), todo ^ b(x));
        tree[w].child.emplace_back(i, u);
      }
    return w;
  }
  void build(vector<Entry> &e, M W, bool both) {
    vector<int> ids;
    for (int i = 0; i < int(e.size()); i++)
      if (both || e[i].nb == ways(e[i].r))
        ids.push_back(i);
    make(e, std::move(ids), W);
  }
  template <class Func>
  void act(const vector<Entry> &e, int i, const array<M, 32> &options, M ext, Func &f) const {
    auto &node = tree[i];
    if (node.x < 0) {
      for (int id : node.ids)
        f(e[id]);
      return;
    }
    M A = options[node.x];
    for (auto [v, w] : node.child)
      if (A & (v == 32 ? ext : b(v)))
        act(e, w, options, ext, f);
  }
};

struct Cut {
  Tree T[2];
  vector<Entry> s[2];
  M side;
  int est = 1;
  int x = -1, axis = 0;
  bool pay = false;
};
struct Group {
  vector<Cut> tests;
  int est = 0;
};
vector<Group> tests;
long long checks = 0, systems = 0, types = 0, counts = 0, fcnt = 0, leaves = 0, rem = 0,
          tot = 0;
M act5(const L &f, M h) {
  M s = 0;
  for (; h; h &= h - 1)
    s |= b(f[first(h)]);
  return s;
}
void init() {
  M e = 0;
  for (int i = 0; i < 32; ++i) {
    for (int j = 1; j < 32; j *= 2) {
      nbr[i] |= b(i ^ j);
      if (j & i)
        sides[j] |= b(i);
    }
    if (pc(i) % 2 == 0)
      e |= b(i);
  }
  assert(e == Ev);
  int p[5] = {0, 1, 2, 3, 4};
  do {
    L f{};
    for (int x = 0; x < 32; x++)
      for (int i = 0; i < 5; i++)
        if (x & (1 << i))
          f[x] |= 1 << p[i];
    sym5.push_back(f);
  } while (next_permutation(p, p + 5));
}
struct Dict {
  int key;
  Pair inv;
};
map<int, Dict> tables4;
void setup() {
  tables(3);
  assert(fail.empty());
  puts("Q3 OK");
  tables(4);
  for (auto &[k, v] : fail) {
    if (tables4.count(k))
      continue;
    load(k);
    assert(pop(k & 65535) == 1 || pop(k & 65535) == 3);
    for (auto f : sym) {
      Dict d{k, {}};
      for (int i = 0; i < 16; i++)
        d.inv[i] = f[i];
      int k2 = (act(f, (unsigned)k >> 16) << 16) | act(f, k & 65535);
      tables4[k2] = d;
    }
  }
  init();
}
bool om;
int mode, wt, omit = -1;
int deposit(int x, int j, int a) { return (x & (j - 1)) | ((x & ~(j - 1)) << 1) | a; }
// j is a one-bit mask. If x is used, replace its mirror v by x and
// pull the constraints back to the original vertex v before searching.
Cut put(int j, int x = -1) {
  M D = om, H0 = Y;
  int v = -1;
  if (x >= 0) {
    v = x ^ j;
    assert((open & b(v)) && (Y & b(x)));
    H0 ^= b(x);
    if (om && (x & j)) {
      assert(!(H0 & ~sides[j]) && !(pc(x) & 1));
      H0 |= b(v); // only optional hole in side 0, ignored
    } else
      D |= b(v);
  }
  Cut t{};
  t.x = x;
  t.axis = j;
  t.side = sides[j] & open;
  if (v >= 0)
    t.side ^= b(v);
  assert(pc(t.side) % 2 == 0);
  bool plus = false;
  for (int k = 0; k < 2; ++k) {
    int z4 = 0, h4 = 0;
    for (int a = 0; a < 16; a++) {
      int y = deposit(a, j, k * j);
      if (D & b(y))
        z4 |= bit(a);
      if (H0 & b(y))
        h4 |= bit(a);
    }
    int key = (z4 << 16) | h4;
    if (!z4 || ((h4 & (z4 & 0x9669 ? 0x9669 : 0x6996)) && !weak2.count(key)))
      plus = true;
    if (!tables4.count(key))
      continue;
    auto dic = tables4[key];
    assert(act(dic.inv, (unsigned)dic.key >> 16) == z4 && act(dic.inv, dic.key & 65535) == h4);
    auto &spec = Specs[dic.key];
    auto lift = [&](int i) {
      int y = deposit(dic.inv[i], j, k * j);
      return (y == x) ? v : y;
    };
    int sct = 0;
    for (auto &r : spec) {
      Entry a{r.r, r.b, r.n, k ? t.side : open ^ t.side, {}};
      for (int p : r.g) {
        int y = lift(p / 16), q = lift(p % 16);
        assert((a.ports & b(y)) && (a.ports & b(q)));
        a.ports ^= b(y) | b(q);
        a.pairs.push_back(32 * y + q);
      }
      assert(pc(a.ports) == a.r);
      sct += (a.nb == ways(a.r));
      t.s[k].push_back(std::move(a));
    }
    t.est += sct;
  }
  if (!t.s[0].empty() && !t.s[1].empty())
    t.est += 10000;
  for (int k = 0; k < 2; k++)
    if (t.s[k].size())
      t.T[k].build(t.s[k], k ? t.side : open ^ t.side, t.s[1 - k].size());
  t.pay = om && !plus;
  assert(!t.pay || (x >= 0 && (x & j) == 0));
  return t;
}
// A[i] bounds the remaining partners of i. Branches only remove pairs.
struct State {
  array<M, 32> A;
  bool forbid(M X, M Y) {
    for (M r = X; r; r &= r - 1) {
      int i = first(r);
      A[i] &= ~Y;
      if (!A[i])
        return false;
    }
    return true;
  }
  bool force(int x, int y) {
    if (!(A[x] & b(y)))
      return false;
    for (M r = A[x] ^ b(y); r; r &= r - 1)
      if (!(A[first(r)] &= ~b(x)))
        return false;
    for (M r = A[y] ^ b(x); r; r &= r - 1)
      if (!(A[first(r)] &= ~b(y)))
        return false;
    A[x] = b(y);
    A[y] = b(x);
    return true;
  }
  bool ok(const Entry &c) {
    for (int e : c.pairs)
      if (!force(e / 32, e % 32))
        return false;
    return forbid(c.ports, c.ports);
  }
  bool across(M X, M K) { return forbid(X, K) && forbid(K, X); }
  bool possible(const Entry &c) {
    for (int p : c.pairs)
      if (!(A[p / 32] & b(p % 32)))
        return false;
    return true;
  }
};
L partner;
bool legal() {
  if (!om || (Y & Ev))
    return true;
  for (int j = 1; j < 32; j *= 2) {
    if (Y & ~sides[j])
      continue;
    bool whole = true;
    for (M w = ~sides[j] & ~Ev; w; w &= w - 1) {
      int x = first(w);
      if (partner[x] != (x ^ j)) {
        whole = false;
        break;
      }
    }
    if (whole)
      return false;
  }
  return true;
}
// Direct witnesses for opposite-colour residuals. Fix E vertices except z, F assigns them
// to all odd covered positions and twice to selected optional holes. Suppress the latter.
map<M, vector<L>> samples;
L at, nxt;
int nfound;
M actT;
void list(M rows, M A, M D) {
  if (!rows) {
    assert(!A && !D);
    M X = open;
    for (M r = actT; r; r &= r - 1) {
      int t = first(r), x = at[t], y = nxt[x];
      assert((X & b(x)) && (X & b(y)) && x != y && nxt[y] == x);
      assert((nbr[t] & b(x)) && (nbr[t] & b(y)));
      X ^= b(x) | b(y);
    }
    for (M r = X; r; r &= r - 1) {
      int x = first(r);
      assert(nbr[x] & b(nxt[x]));
    }
    samples[actT].push_back(nxt);
    ++nfound;
    return;
  }
  int i = first(rows);
  for (M r = rows; r; r &= r - 1)
    if (pc(nbr[first(r)] & A) < pc(nbr[i] & A))
      i = first(r);
  for (M s = nbr[i] & A; s; s &= s - 1) {
    int u = first(s);
    if (D & b(u)) {
      at[u] = i;
      list(rows ^ b(i), A, D ^ b(u));
    } else {
      int j = (actT & b(u)) ? at[u] : u;
      nxt[i] = j;
      nxt[j] = i;
      list(rows ^ b(i), A ^ b(u), D);
    }
  }
}
void install(M T) {
  if (samples.count(T))
    return;
  nfound = 0;
  actT = T;
  list(Ev ^ 1u, (open & ~Ev) | T, T);
  assert(nfound);
  auto &v = samples[T];
  // Validate each actual shortened pairing. Check incidences in addition to the pairing
  // construction.
  for (auto &F : v) {
    M W = open;
    while (W) {
      int x = first(W), y = F[x];
      assert(x != y && F[y] == x && (W & b(y)));
      if (!(nbr[x] & b(y)))
        assert((Ev & b(x)) && (Ev & b(y)) && (nbr[x] & nbr[y] & T));
      W ^= b(x) | b(y);
    }
  }
  // spread initial tries evenly, fall back to exhaustive traversal
  for (int i = 1; i < min<int>(80, v.size()); ++i)
    swap(v[i], v[i + (i * 78977u) % (v.size() - i)]);
}
int samplebudget;
bool covered(M T) {
  int left = samplebudget;
  install(T);
  for (auto &F : samples[T]) {
    if (!--left)
      break;
    int x = first(open), k = 0, t = x;
    do {
      t = partner[F[t]];
      ++k;
    } while (t != x);
    if (k == pc(open) / 2) {
      M seen = 0, active = b(x);
      while (active) {
        int j = first(active);
        seen |= b(j);
        assert(partner[partner[j]] == j && F[F[j]] == j);
        active = (active | b(partner[j]) | b(F[j])) & ~seen;
      }
      assert(seen == open);
      return true;
    }
  }
  return false;
}
bool direct() {
  assert(om && !(Y & Ev));
  for (int n : {64, 20000000}) {
    samplebudget = n;
    if (pc(Y) == 3) {
      for (M r = Y ^ b(omit); r; r &= r - 1)
        if (covered(b(first(r))))
          return true;
    } else
      for (M r = Y; r; r = (r - 1) & Y)
        if (pc(r) == pc(Y) / 2 && covered(r)) {
          for (M t = Y ^ r; t; t &= t - 1)
            if (covered((Y ^ r) ^ b(first(t))))
              return true;
        }
  }
  return false;
}

void finish(State &t, M X) {
  if (!X) {
    if (!legal())
      return;
    ++leaves;
    if (!direct()) {
      printf("survivor %08x", Y);
      for (M x = open; x; x &= x - 1) {
        int i = first(x);
        if (partner[i] > i)
          printf(" %d-%d", i, partner[i]);
      }
      puts("");
      exit(9);
    }

    return;
  }
  int r = first(X);
  for (M u = X; u; u &= u - 1)
    if (pc(t.A[first(u)] & X) < pc(t.A[r] & X))
      r = first(u);
  for (M s = t.A[r] & X; s; s &= s - 1) {
    int v = first(s);
    partner[r] = v;
    partner[v] = r;
    finish(t, X ^ b(r) ^ b(v));
  }
}
// A counterexample must defeat a cut in every group. Try zero crossings,
// a side with all completions bad, or two interacting weak sides.
void search(State &t, size_t i) {
  ++checks;
  if (i == tests.size()) {
    ++rem;
    finish(t, open);
    return;
  }
  for (auto &q : tests[i].tests) {
    M J = q.side, K = open ^ J;
    State u = t;
    if (u.across(J, K))
      search(u, i + 1);
    bool both = q.s[0].size() && q.s[1].size();
    vector<const Entry *> choices[2][15];
    for (int d = 0; d < 2; d++)
      if (q.s[d].size()) {
        auto collect = [&](const Entry &a) {
          if (!t.possible(a))
            return;
          if (a.nb == ways(a.r)) {
            u = t;
            if (u.ok(a))
              search(u, i + 1);
          } else if (both)
            choices[d][a.r].push_back(&a);
        };
        q.T[d].act(q.s[d], 0, t.A, d ? K : J, collect);
      }
    if (both) {
      for (int r = 4; r <= 14; r += 2)
        for (auto a : choices[0][r]) {
          u = t;
          if (!u.ok(*a))
            continue;
          for (auto c : choices[1][r])
            if (a->n <= c->nb && c->n <= a->nb) {
              State s = u;
              if (s.ok(*c))
                search(s, i + 1);
            }
        }
    }
  }
}
// Try every choice of a lightest vertex for three odd optional sites.
// Only the optional mask is reduced by coordinate permutations.
void go() {
  if (om) {
    if (!(pc(Y) % 2) || pc(Y) < 3)
      return;
    if (mode == 1 && (!(Y & Ev) || !(Y & ~Ev)))
      return;
    if (mode == 2 && (Y & ~Ev))
      return;
    if (mode == 3 && (Y & Ev))
      return;
    if (mode == 3 && wt && pc(Y) != wt)
      return;
  } else if (pc(Y) % 2)
    return;
  for (const auto &f : sym5) {
    auto Q = act5(f, Y);
    if (Q < Y)
      return;
  }
  assert(om || Y & 1);
  for (M s = Y; s; s &= s - 1)
    assert(!(nbr[first(s)] & Y));
  samples.clear();
  ++types;
  open = ~(Y | M(om));
  tests.clear();
  auto add = [](Cut q) {
    Group g{};
    g.est = q.est;
    g.tests.push_back(std::move(q));
    tests.push_back(std::move(g));
  };
  for (int j = 1; j < 32; j *= 2) {
    M h = Y & ~sides[j];
    if ((pc(h) % 2) == om) {
      add(put(j));
      continue;
    }
    if (!om) {
      add(put(j, 0));
      continue;
    }
    Group worst{};
    M ds = h ? h : Y & Ev;
    for (M s = ds; s; s &= s - 1) {
      auto q = put(j, first(s));
      if (wt == 3 && first(s) == omit)
        continue;
      if (!q.pay || wt == 3)
        add(std::move(q));
      else {
        worst.est += q.est;
        worst.tests.push_back(std::move(q));
      }
    }
    if (ds && worst.tests.size() == size_t(pc(ds)))
      tests.push_back(std::move(worst));
  }
  sort(tests.begin(), tests.end(), [](auto &x, auto &y) { return x.est < y.est; });
  State s{};
  for (int i = 0; i < 32; i++)
    s.A[i] = open & ~b(i);
  long long prev = leaves;
  search(s, 0);
  counts += tests.size();
  if (prev != leaves && ++fcnt <= 15)
    printf("H=%08x n=%zu survivors=%lld\n", Y, tests.size(), leaves - prev);
}
void generate(M allow) {
  if (wt == 3 && pc(Y) == 3) {
    for (M h = Y; h; h &= h - 1) {
      omit = first(h);
      go();
    }
  } else
    go();
  for (; allow;) {
    int i = first(allow);
    allow ^= b(i);
    Y ^= b(i);
    generate(allow & ~nbr[i]);
    Y ^= b(i);
  }
}
} // namespace five
// Mode 0 checks A. Modes 1, 2, 3 check B with mixed, all-even,
// and all-odd optionals. In mode 3 w is their count, not a weight.
void run(int a, int w = 0) {
  using namespace five;
  mode = a;
  om = (mode != 0);
  wt = w;
  checks = systems = types = counts = fcnt = leaves = rem = tot = 0;
  omit = -1;
  Y = !om;
  M U = ~1u;
  if (!om)
    U &= ~nbr[0];
  if (mode == 2)
    U &= Ev;
  if (mode == 3)
    U &= ~Ev;
  generate(U);
  printf(
      "mode=%d w=%d types=%lld tests=%lld nodes=%lld active=%lld nontriv=%lld survivors=%lld\n",
      mode, wt, types, counts, checks, rem, fcnt, leaves);
}
int main() {
  five::setup();
  for (int a = 0; a <= 2; a++)
    run(a);
  for (int h = 15; h >= 3; h -= 2)
    run(3, h);
  puts("Q5 OK");
}
