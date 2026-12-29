// Verify the path-prism invariant for ordinary matchings (Q3 layers).
#include <algorithm>
#include <array>
#include <bitset>
#include <cassert>
#include <cstdlib>
#include <iostream>
#include <map>
#include <set>
#include <vector>
using namespace std;
constexpr int K = 3;
constexpr int n = 1 << K, U = (1 << n) - 1, D = 470;
using R = array<int, n>;
using B = bitset<D>;
vector<pair<int, int>> es;
vector<int> IMask, IV, Used;
vector<int>
    tests[U + 1]; // all maximal internal matchings after excluding vertices
vector<R> records;
map<R, int> num;
void generate(int avail, R h) {
  if (!avail) {
    int mask = 0, m = 0;
    for (int i = 0; i < n; i++)
      if (h[i] != i) {
        mask |= 1 << i;
        m += 2 * __builtin_parity(i) - 1;
      }
    if (m)
      return;
    num[h] = records.size();
    Used.push_back(mask);
    records.push_back(h);
    return;
  }
  int i = __builtin_ctz(avail);
  for (int j = i; j < n; j++)
    if (avail >> j & 1) {
      h[i] = j;
      h[j] = i;
      generate(avail & ~((1 << i) | (1 << j)), h);
    }
}
int N;
using perm = array<int, D>;
vector<pair<array<int, U + 1>, perm>> syms;
B out[110][D], has[U + 1];
int root(R &u, int i) { return u[i] == i ? i : (u[i] = root(u, u[i])); }
// Enumerate balanced end pairings, layer matchings, symmetries and transitions.
void build() {
  generate(U, {});
  N = records.size();
  assert(N == D);
  for (int i = 0; i < n; i++)
    for (int j = i + 1; j < n; j++)
      if (__builtin_popcount(i ^ j) == 1)
        es.emplace_back(i, j);
  for (int s = 0; s < (1 << (int)es.size()); s++) {
    int x = 0;
    bool good = true;
    for (int l = 0; l < (int)es.size(); l++)
      if (s >> l & 1) {
        auto [u, v] = es[l];
        int z = (1 << u) | (1 << v);
        if (z & x) {
          good = false;
          break;
        }
        x |= z;
      }
    if (good) {
      IV.push_back(x);
      IMask.push_back(s);
    }
  }
  for (int f = 0; f <= U; f++) {
    for (int i = 0; i < (int)IMask.size(); i++)
      if (!(f & IV[i])) {
        bool good = true;
        for (auto [u, v] : es)
          if (!((f | IV[i]) & ((1 << u) | (1 << v)))) {
            good = false;
            break;
          }
        if (good)
          tests[f].push_back(i);
      }
    for (int i = 0; i < D; i++)
      if ((Used[i] & f) == f)
        has[f].set(i);
  }
  R tr;
  array<int, K> a;
  for (int i = 0; i < K; i++)
    a[i] = i;
  do {
    for (int r = 0; r < n; r++) {
      for (int i = 0; i < n; i++) {
        tr[i] = r;
        for (int j = 0; j < K; j++)
          if (i >> j & 1)
            tr[i] ^= 1 << a[j];
      }
      array<int, U + 1> im{};
      perm pm{};
      for (int f = 0; f <= U; f++)
        for (int k = 0; k < n; k++)
          if (f >> k & 1)
            im[f] |= 1 << tr[k];
      for (int i = 0; i < D; i++) {
        R h;
        for (int j = 0; j < n; j++)
          h[tr[j]] = tr[records[i][j]];
        pm[i] = num.at(h);
      }
      syms.push_back({im, pm});
    }
  } while (next_permutation(a.begin(), a.end()));
  for (int h = 0; h < D; h++)
    for (int g = 0; g < (1 << (int)es.size()); g++) {
      R par, deg;
      for (int u = 0; u < n; u++) {
        par[u] = min(u, records[h][u]);
        deg[u] = records[h][u] != u;
      }
      int circuits = 0;
      bool good = true;
      for (int l = 0; l < (int)es.size(); l++)
        if (g >> l & 1) {
          auto [u, v] = es[l];
          if (++deg[u] > 2 || ++deg[v] > 2) {
            good = false;
            break;
          }
          int x = root(par, u), y = root(par, v);
          if (x == y)
            circuits++;
          else
            par[x] = y;
        }
      if (!good || *min_element(deg.begin(), deg.end()) == 0)
        continue;
      R record;
      int m = 0;
      for (int u = 0; u < n; u++) {
        record[u] = u;
        if (deg[u] == 1) {
          for (int v = 0; v < n; v++)
            if (v != u && deg[v] == 1 && root(par, u) == root(par, v))
              record[u] = v;
          assert(record[u] != u);
          m++;
        }
      }
      if (circuits != (m == 0))
        continue;
      int j = num.at(record);
      for (int i = 0; i < (int)IMask.size(); i++)
        if ((IMask[i] & g) == IMask[i])
          out[i][h].set(j);
    }
}
struct S {
  int a;
  B x;
  int prev, e, depth;
};
vector<S> Q;
vector<pair<B, int>> mins[U + 1];
int cap;
// Keep inclusion-minimal images for each required set of incoming labels.
bool insert(int a, B x, int i, int e) {
  for (auto &[y, k] : mins[a])
    if ((x & y) == y)
      return true;
  if ((int)Q.size() >= cap)
    return false;
  int j = Q.size();
  Q.push_back({a, x, i, e, Q[i].depth + 1});
  for (auto &[im, pm] : syms) {
    auto &bin = mins[im[a]];
    B y;
    for (int v = x._Find_first(); v < D; v = x._Find_next(v))
      y.set(pm[v]);
    bool skip = false;
    for (auto it = bin.begin(); it != bin.end();) {
      if ((it->first & y) != y) {
        it++;
        continue;
      }
      if (it->first == y) {
        skip = true;
        break;
      }
      it = bin.erase(it);
    }
    if (!skip)
      bin.push_back({y, j});
  }
  return true;
}
void detail(int a, int e, int b) {
  cout << a << " ->";
  for (int l = 0; l < (int)es.size(); l++)
    if (IMask[e] >> l & 1)
      cout << " " << es[l].first << es[l].second;
  cout << " -> " << b << endl;
}
void word(int i) {
  if (!i)
    return;
  auto &r = Q[i];
  word(r.prev);
  detail(Q[r.prev].a, r.e, r.a);
}
// Check closure of all surviving families under every legal next layer.
int main(int argc, char **argv) {
  build();
  cout << "labels " << n << " states " << N << " interior letters " << IV.size()
       << endl;
  cap = argc > 1 ? atoi(argv[1]) : 6000;
  Q.push_back({0, B(1), -1, -1, 0});
  long long tried = 0, active = 0;
  for (int i = 0; i < (int)Q.size(); i++) {
    int a = Q[i].a;
    if (i && !any_of(mins[a].begin(), mins[a].end(),
                     [i](auto &x) { return x.second == i; }))
      continue;
    if (i % 20 == 0)
      cout << i << " dep " << Q[i].depth << " generated " << Q.size()
           << " active " << active << " tested " << tried << endl;
    active++;
    B x = Q[i].x;
    B temp[110] = {};
    for (int e = 0; e < (int)IV.size(); e++)
      if (!(a & IV[e]))
        for (int k = x._Find_first(); k < D; k = x._Find_next(k))
          temp[e] |= out[e][k];
    for (int b = 0; b <= U; b++)
      if (!(a & b))
        for (int e : tests[a | b]) {
          tried++;
          if (!b && !temp[e][0]) {
            cout << "cannot close" << endl;
            word(i);
            detail(a, e, -1);
            return 1;
          }
          B y = temp[e] & has[b];
          y.reset(0);
          if (y.none()) {
            cout << "cannot continue" << endl;
            word(i);
            detail(a, e, b);
            return 1;
          }
          if (!insert(b, y, i, e)) {
            cout << "cap at depth " << Q[i].depth << " tried " << tried << endl;
            return 2;
          }
        }
  }
  int total = 0, maxdep = 0;
  for (auto &bin : mins)
    for (auto &g : bin) {
      total++;
      maxdep = max(maxdep, Q[g.second].depth);
    }
  cout << "done " << active << " inputs, computed " << tried << " generated "
       << Q.size() << " minimal " << total << " depth " << maxdep << endl;
}
