# A bounded list of cycle covers with strict cut inequalities

**Theorem.** There are absolute constants $\epsilon,c>0$ and a positive integer $d$ with the following property. For every $n\ge2$ and every maximal matching $M$ in $Q_n$, one can choose $d$ simple spanning 2-factors containing $M$, allowing repetitions. Let $x$ be their uniform average. For every nonempty proper vertex set $A$, put $r=\min(|A|,|\bar A|)$. Then

```math
x(\delta A)\ge \max\{2,\;c r^{3/5}\}.
```

For $n\ge5$, unless one side is a singleton or the two ends of an edge of $M$,

```math
x(\delta A)\ge 2+\epsilon .
```

For an arbitrary cube matching, first enlarge it to a maximal matching $M$. The exceptions to strictness then refer to edges of $M$. In particular every unmarked edge relative to that enlargement has average weight at most $1-\epsilon/2$ in dimensions at least five.

A **2-factor** is a collection of vertex-disjoint cycles covering all vertices. Individual factors in this theorem may be disconnected. Each edge weight is the fraction of the list containing that edge. The denominator can therefore be bounded independently of dimension. The strict cut inequalities concern the average. A single Hamilton cycle itself has many cuts of value two, for example around three consecutive vertices.

## Contents

- [Proof guide](#proof-guide)
- [Combining the two scales](#combining-the-two-scales)
- [Preserving the surplus in an integer list](#preserving-the-surplus-in-an-integer-list)
- [Finite initial interval](#finite-initial-interval)

- [Appendix A. Strict surplus on small sets](#appendix-a-strict-surplus-on-small-sets)
- [Appendix B. Cube geometry and the slot graph](#appendix-b-cube-geometry-and-the-slot-graph)
- [Appendix C. Sparse vectors and restricted exits](#appendix-c-sparse-vectors-and-restricted-exits)
- [Appendix D. A power bound for crossing weights](#appendix-d-a-power-bound-for-crossing-weights)
- [Appendix E. Resistance and spectral rounding](#appendix-e-resistance-and-spectral-rounding)
- [Appendix F. Strict cuts in the finite initial range](#appendix-f-strict-cuts-in-the-finite-initial-range)

## Proof guide

The following conventions apply throughout the proof and appendices.

- A *site* is a cube vertex. The edges of $M$ are *marks*, the other cube edges are *unmarked edges*, and the uncovered sites form the set $H$ of *holes*.
- Give each covered site one *slot* and each hole two. The two slots at a hole are *twins*. Even and odd parity give the two shores, called rows and columns respectively. Each slot inherits its site's parity.
- A *pairing* $T$ partitions the slots into pairs. In the main proof these are the marks and the twin pairs. Some appendices allow arbitrary pairings. A *contact* joins slots at adjacent sites. It is allowed if it is outside $T$. A *perfect assignment* is a perfect matching of allowed contacts.
- A *table* assigns nonnegative weights to allowed edges. A *margin* is the required incident sum. We write $\delta A$ for the edges with exactly one endpoint in $A$. A cut is *$T$-closed* if it splits no pair of $T$.

| Part | What it supplies |
| --- | --- |
| [Small sets](#appendix-a-strict-surplus-on-small-sets) | A constant gain over two for small cuts splitting at most one mark. A circulation breaks up the short paths that might make these cuts tight. |
| [Cube geometry](#appendix-b-cube-geometry-and-the-slot-graph) | Hall's condition and a common lower bound on most available edge weights. |
| [Sparse vectors](#appendix-c-sparse-vectors-and-restricted-exits) and [growth](#the-crossing-profile) | Control of many competing demands on the same edges. Together they give crossing weight at least a constant times $r^{3/5}$ on the required slot cuts. |
| [Rounding](#appendix-e-resistance-and-spectral-rounding) | A bound on effective resistance lets us approximate all cut weights at once using a bounded number of copies. |
| [Finite range](#the-all-axis-average) | A separate rational construction handles every dimension below the threshold used for small sets. |

The constants establish existence. The proof gives no practical estimate for the list length.

## Combining the two scales

Let $N=2^n$. Each shore has $W=N/2+|H|/2$ slots. Use the pairing $T$ of marks and twins. Adding a perfect assignment to the marks and identifying twins gives a simple 2-factor containing $M$. Indeed, maximality makes the holes independent, so every unmarked edge has at least one endpoint with just one slot. A unit-margin table on this bipartite slot graph aggregates to free margins $b_v=1+1_H(v)$, and one can lift any physical free table back by splitting equally at each hole.

Take $\gamma=2^{-240}$ and $\lambda=10^{-17}$. By [the power bound](#the-crossing-profile) there is a free slot table g paying at least $\gamma j^{3/5}$ across each $T$-closed cut of smaller slot size j, and across all slot cuts of smaller size $j\le N/32$. Consider the associated full weighting $M+g$. If a physical cut splits z marks, delete one site of each split mark from its chosen side to get a $T$-closed set after lifting. The smaller slot size is at least $r-z$. These edits lose at most z of free crossing value, covered by the marks themselves. The original full cut is also at least z. Thus

```math
(M+g)(\delta A)\ge(\gamma/2)r^{3/5};             \tag{1}
```

use $z\ge r/2$ or the edited set.

Choose an absolute integer L large enough that $\lambda(\gamma/2)L^{3/5}\ge4$. For all $n\ge10^{20}L^2$ let h be the free part of [the small-set estimate](#a-uniform-gain-on-small-cuts) lifted to slots. Put $f=(1-\lambda)h+\lambda g$. For $r>L$, (1) alone covers the claims with room. For $r\le L$ and at most one split mark, a nonexceptional cut meets the strict bound with surplus at least $10^{-16}$ by the small-set estimate. With exactly two split marks the smaller vertex side has at most $2L\le N/32$ slots and g gives at least $\gamma$ across its free contacts in addition to the two marks. More split marks suffice directly. Thus with $\sigma=\lambda\gamma/4$ the full weighting $M+f$ has surplus at least $\sigma$ on all nonexceptional cuts and has growth $2\sigma r^{3/5}$. The free table f also has the slot growth hypotheses of [resistance](#effective-resistance-inside-the-pieces) with constant $4\sigma$.

## Preserving the surplus in an integer list

For edge weights $w$ and a real function $z$ on slots, define the Laplacian quadratic form

```math
E_w(z)=\sum_{uv} w_{uv}\big(z(u)-z(v)\big)^2,
```

counting each unordered edge once. Substituting the indicator of a set gives its cut weight. For a multigraph $P$, the weights in $E_P$ are edge multiplicities.

We use [spectral rounding](#rounding-by-vector-partitions) with the following precision. Take $\eta=\sigma/100$. Apply [resistance](#effective-resistance-inside-the-pieces) with its smaller constant $\eta$. Discard contacts of total weight at most $\eta/4$, obtaining $f'$ within pieces of effective resistance diameter at most $(2^{20}/\eta)^2$. In particular every cut drops by at most $\eta/4$.

For some absolute sufficiently large power of two D the [rounding](#rounding-by-vector-partitions) produces a multigraph P with quadratic forms

```math
(1-\eta)D E_{f'}\ \le\ E_P\ \le\ (1+\eta)D E_{f'} .
```

To recall the precision argument, round up first at a scale $2^J$ with all positive entries changed relatively by at most $\eta/10$. At each halving from scale $2^j$ use the two-colour vector partition there with leverage at most $\delta_j=(2^{20}/\eta)^2/2^{j-1}$, as long as the current form is at least half its nominal one. The relative errors $2\sqrt{2\delta_j}+2\delta_j$ over $2^j>D$ have sum at most $\eta/10$ for sufficiently large D. The product bounds give the asserted inequalities and validate the half-scale lower bound throughout. D is independent of J.

Use $d_0=\lceil(1+\eta)D\rceil\le (1+2\eta)D$, taking $D\ge1/\eta$. Complete P to a $d_0$-regular bipartite multigraph with allowed contacts. Indeed all degrees are at most $d_0$ and every cut of P is bounded above by $d_0$ times the corresponding f cut. When row subset R and column subset B have no allowed incidence, the edges between their complements form the cut of $R\cup\bar B$. Therefore

```math
P(\bar R,\bar B)\le d_0 f(\bar R,\bar B)=d_0(W-|R|-|B|).
```

This is the residual flow criterion for the new degrees, as in [spectral rounding](#rounding-by-vector-partitions). Integral flow and then bipartite factorization supply $d_0$ perfect assignments.

Write y for the resulting full average after suppressing twins. For $x_0=M+f$ we have

```math
y(\delta A)\ge (1-3\eta)\big(x_0(\delta A)-\eta/4\big).
```

The marks are present in full and the free part satisfies this bound by the lower form estimate on cut indicators. Thus growth $\sigma r^{3/5}$ and strict surplus $\sigma/2$ on nonexceptional cuts survive. Singleton and marked-pair cuts have value exactly two by degree and the retained mark.

## Finite initial interval

For $5\le n<10^{20}L^2$ take the rational weighting in [the finite-range proof](#the-all-axis-average). For $2\le n\le4$ use [the fractional extension](fractional-extension.md) without strictness. At the common denominator in each case, the free contacts after subtracting the marks decompose by bipartite factorization, splitting a hole into two slots with the same integer degree by assigning its edge copies in any order. This again gives simple retaining ordinary factors. Take d a common multiple of these denominators over every maximal matching in every dimension of this finite interval, together with $d_0$. Repeat factors as needed. The strictly positive minimum of the finitely many surplus and growth bounds in their stated ranges can be used to decrease $\epsilon,c$ globally. No finite search or assumption about RS in this interval is involved. $\square$

## Appendix A. Strict surplus on small sets

[The shadow table](#the-shadow-table) · [A diffuse share at each vertex](#a-diffuse-share-at-each-vertex) · [Simultaneous exits from paths between holes](#simultaneous-exits-from-paths-between-holes) · [A uniform gain on small cuts](#a-uniform-gain-on-small-cuts)

### The shadow table

Let $M$ be maximal, $n\ge4$. Call the uncovered sites holes and write $m$ for half the number of vertices plus half the number of holes. Holes are independent. Each covered vertex has one slot and each hole has two, numbered 0 and 1. All slots have the physical parity of their vertex. The two shores of slots have size m each. Let P pair the covered vertices by M and pair the twins at each hole.

We seek a doubly stochastic matrix q between even and odd slots supported only on cube edges outside M. We construct it so that a large part of its mass between covered sites is acyclic after contracting marks. This part will identify paths in the [simultaneous estimate](#simultaneous-exits-from-paths-between-holes).

#### Shadow supplies

For a mark $e=xy$ with x even and y odd write $i(e)$ for its direction. For a vertex u let $u^j$ denote its j-flip. The j-shadow of e is the edge $x^jy^j$, using slot 1 at a hole. Include the self-shadow $j=i(e)$, which gives e. Start with the following weights.

* Give each shadow weight $1/n$, adding contributions when they coincide.
* At slot 0 of each hole give each incident edge weight $1/n$.

These give exact sums. At a covered vertex every covered neighbor contributes one shadow from its mark, and every uncovered neighbor contributes one hole contact. At a hole the n neighbors are covered and each supplies one shadow at slot 1. Slot 0 already has total one. We will remove every contact coinciding with a mark.

#### Reserving simultaneous exchanges

Write $a=1-1/n$. For each e choose temporarily a number $t_e\in[1/n,a]$. From each of its n−1 nonself shadows reserve weight $t_e/(n-1)$, at most $1/n$. Do **not** reserve from the self-shadow. Let c be the remaining matrix, before putting the reserved weights anywhere else. For a mark e let $d_e=c_e$ be its own remaining entry. We have

```math
1/n\le d_e\le a .
```

The self-shadow contributes $1/n$. Each other contribution comes from a different direction j and at most one mark (the translate of e in that direction), leaving at most $1/n-1/[n(n-1)]$. Summing proves the bound. All c and d depend continuously on t.

Make a directed graph with one vertex per mark, identifying its row and column. A contact along an unmarked edge from the row of e to the column of f, both covered, gives the directed arc $e\to f$, of capacity its c-entry. Take a nonnegative circulation r on these arcs, requiring the total outflow (equivalently inflow) at e at most $a-d_e$. On this compact convex polytope maximize

```math
\sum_b(2r_b-r_b^2)
```

over the arcs b. There is a unique maximum by strict concavity and feasibility of zero. It is strictly increasing in each arc up to one. In particular a directed cycle of arcs with spare capacities cannot have spare vertex capacities throughout.

The maximizing r is continuous in t. Along any convergent sequence of input vectors, a subsequential limit of optimizers is feasible at the limit. Any feasible circulation there is approximable by scaling it by factors tending to one from below at the inputs. For each of finitely many capacity constraints with positive load use the ratio of capacity to load capped at one, and take the minimum, ignoring zero loads. This preserves conservation and yields convergence. Thus the subsequential limit is optimal, and uniqueness gives continuity.

Consequently the map

```math
t\longmapsto (d_e+\operatorname{out}_r(e))_{e\in M}
```

is a continuous self-map of the closed box $[1/n,a]^M$. By Brouwer take a fixed point. At that point remove from c every d-entry on the marks and remove r on the other covered-to-covered arcs. This removes exactly $t_e$ at **each** end of e by conservation. It uses none of the weight previously reserved.

#### Restoring the margins

For every mark $e=xy$ and every $j\ne i(e)$ put weight $t_e/(n-1)$ on each of

```math
xx^j,\qquad yy^j,
```

using slot 1 at any hole. This is the final matrix q. At $x^j,y^j$ these additions replace exactly what was reserved from the j-shadow. At x,y the sums over j replace the $t_e$ removed by the circulation and mark steps. These incidences add linearly even with overlapping squares. Slot 0 was never changed. All entries are nonnegative. No addition duplicates any mark since its covered end at e already has a different mate. The total added to any one contact is at most $2/n$, one contribution from each end at most.

Call a mark saturated when $t_e=a$. Just before the last additions its residual row sum is at most $1-a=1/n$. Among unsaturated marks the positive residual arcs form a directed acyclic graph. Otherwise increasing the removed circulation around a cycle would strictly increase its objective.

### A diffuse share at each vertex

#### Statement

Let M be any maximal matching in the n-cube, $n\ge 8$, and $1\le L\le n/8$ an integer. A covered label demands one and a hole two, written $b=1+1_H$. There are nonnegative weights q on unmarked cube edges with these demands and a subweighting $J\le q$ such that

```math
J(v)\ge 1/(100L)\quad\text{at every vertex},\qquad
J_e\le 1/(50 L^2).
```

Here $J(v)$ denotes total incident weight. In particular, after distributing the weight equally among slot copies, every slot has J-degree at least $1/(200L)$, and the walk on J normalized at each slot has one-step probabilities $O(1/L)$. Heavy edges of q may still be essential.

#### The key cut estimate

Write $K=2^{n-1}$, $W=K+|H|/2$. Suppose X induces only edges of M, put $Y=V\setminus X$, $p=|M[X]|$, $q_Y=|M[Y]|$, $d=K-|X|$ and $t=W-b(X)$. We claim on either physical shore

```math
|\{y\in Y: |N(y)\cap X|\le L\}|\le 50 L t.             \tag{A.1}
```

Use original cube neighbors including the prescribed ones. Call the indicated vertices low. The [induced matching estimate](#a-separator-from-signed-adjacency) gives $d\ge0$. The [shadow table](#the-shadow-table) gives $t\ge0$ since no free edge lies inside X. Recall $q_Y-p=2d-t$ by counting.

The following exact budget controls the location of low vertices. Let U count Y-neighbor incidences at vertices of Y not covered by $M[Y]$. For every mark of $M[Y]$ and each transverse direction count one in V' if the translate lies in Y. For each mark in $M[X]$ and each transverse direction count one in Z if the translate is **not** in $M[Y]$. Then

```math
U+V'+Z=(n+1)t-2d .
```

Indeed Y induces $nd+p$ edges by regularity. Each Y mark sees at its ends $n+1$ Y incidences, plus one per translate in Y and minus one per translate in X. The latter count summed over Y marks is $(n-1)p-Z$ since X induces only marks. Substitute $q_Y-p=2d-t$.

Fix one shore for y. At a low y consider its at least $n-L$ neighbors $y^i$ in Y. Lose at most one if $yy^i$ is a mark. If $y^i$ is not covered internally charge U. Otherwise let $y^iy^{ij}$ be its Y mark, with $j\ne i$.

* If $y^j\in Y$, charge V' on this mark translated by i.
* If $x=y^j\in X$ is on an X mark, charge Z at that mark translated by i. Indeed its mate cannot be $x^i=y^{ij}\in Y$, and its translate cannot be prescribed since $x^i$ is already paired with $y^i$, a different direction from the X mark.
* Otherwise x is an X isolate. Record a token between y and x.

Each charged item is used at most twice. For V' specify which end of the translated edge is y. For Z specify which end is x on the original mark, then $x^i$ determines its prescribed mate $y^i$. At a fixed isolate x a token in a specified direction i determines y in the same way. Hence the total token load at x is at most n, and that at y is at most n. Apart from at most $16t$ low vertices, each low vertex has at least $n/2$ tokens. Indeed losing that many from the candidate list costs more than $n/4$ charged items per exception, counted with multiplicity, and all such costs sum to at most $2(n+1)t$.

#### Signed rank gain

Write G for the number of low vertices with at least $n/2$ tokens. By bipartite matching there are at least $G/2$ disjoint pairs y,x with a token. Divide multiplicities by n for a fractional matching and use integrality. Project off one coordinate l chosen so at least half of these pairs have $y^l\in Y$, possible since each y is low. Use the projection of the [separator lemma](#a-separator-from-signed-adjacency). In the base cube $Q_{n-1}$ the retained y project to distinct F tags (both physical labels in Y). The corresponding x project to distinct isolated-terminal tags of a common type S, namely the type with an X isolate on the shore opposite y. Their adjacency survives since $y^l$ is not x.

We give the rank argument explicitly. Write C for signed adjacency of the base (the parity of earlier bits gives the edge sign). The sets $S_+,S_-$ of tags containing isolated X labels are separated. Let $\lambda$ be the maximum number of disjoint base paths between the two sets, allowing terminal deletions in the dual separator problem. If $I$ is the set of X isolates, then $\alpha(Q_n-I)=K-\lambda$, since a retained independent set uses at most one vertex per tag and must choose a common physical parity on each retained component. The matching $M[X]\cup M[Y]$ outside I therefore gives $\lambda\ge d-t$. The P tags, here unrelated to the pairing P, each have one X endpoint of a mark and are classified by the same shore convention as the terminal sets. Put

```math
B_\pm=C[S_\pm,F\cup P_\pm].
```

They have support matching numbers at least $\lambda$ by the terminal steps of the disjoint paths. Also

```math
d\ \ge\ \operatorname{rank} B_+
+\operatorname{rank} B_- .
```

Indeed the two terminal row spaces on F are orthogonal, also perpendicular to the orthogonal rows indexed by tags with both ends in X. Such double tags have all neighbors in F and their count is $|F|-d$. Adding the corresponding P columns does not change either terminal rank by the off-diagonal block of $C^2=(n-1)I$ and the invertible signed permutation block between the two types of P tags, as in the [separator lemma](#a-separator-from-signed-adjacency).

In the block with the chosen type S our token pairs exhibit at least $G/4$ distinct F columns that can be matched into S. Each has support degree at most L there because any such S neighbor gives a physical X neighbor of its y. Extend this set of columns to a maximum matchable set, retaining the columns though their partners may change (augmenting paths preserve covered vertices). Write m for its size and r for the number retained, and restrict to a matched square submatrix. The signed trace argument gives

```math
\operatorname{rank}B_S\ge m/2+r/(4L).
```

For precision, order the matched square matrix in strongly connected diagonal blocks on its matching, and in each block scale the squared entry magnitudes to be doubly stochastic as in the [rank input](#a-separator-from-signed-adjacency). For order h and scaled magnitudes squared $p_{ij}$ the trace of the Gram matrix is h and its trace-square at most $2h-\sum p_{ij}^2$ by the opposite signs at two common neighbors. Thus the rank is at least $h/2+\sum p_{ij}^2/4$ by Cauchy–Schwarz. Each retained column contributes at least $1/L$ to the sum of squares within its block, and the rank bounds add by block triangularity. The other type contributes at least $\lambda/2$. Consequently

```math
d\ge\lambda+G/(16L), \qquad G\le16Lt .
```

Together with the exceptions this proves (A.1).

#### The flow

For each physical row require $a=1/(50L)$ of its demand to be sent through a special channel, with capacity $a/L$ on each incident unmarked edge of that channel. Its remaining demand can use the same edges with unlimited capacities. At the columns require the full b demands. For any set T of columns, let R be the rows with a neighbor along an unmarked edge in T. The capacity available to T is exactly

```math
b(R)-\sum_{y\in R}\max(0,a-(a/L)\deg_T^{\rm free}(y)).
```

Requiring this to be at least $b(T)$ for all T suffices by max flow (minimize a cut independently over the two channel nodes at each row). For $X=T\cup(\mathrm{rows}\setminus R)$ the induced edges are all marks and the slack $t=b(R)-b(T)$. Each row incurring a positive loss has fewer than L neighbors along unmarked edges in T and therefore at most L total neighbors in X. Its loss is at most a. Apply (A.1). This proves feasibility. Interchange shores and average the two solutions, using the average of the special channels for J. The asserted bounds follow.

### Simultaneous exits from paths between holes

We work physically. A table g is nonnegative on unmarked cube edges, with margin $b_v=1+1_H(v)$ at every vertex, H the holes. The even sites are rows, odd sites columns, $W=\sum_{\rm row} b=\sum_{\rm col} b$. Holes are independent. Every free edge therefore has at least one end of margin one. Write $g[B]$ for the mass on edges with both ends in B.

**Theorem.** Put $L\ge4$ an integer and $n\ge10^{12}L^2$. There is a single table u such that for every B of at most L vertices consisting of k whole marks and exactly one hole of each parity,

```math
u[B]\le k+1-10^{-9}.                         \tag{A.2}
```

In other words each shore sends strictly more than one unit out, simultaneously. This includes all overlapping requests. Constants are for clarity of inequalities.

#### Reducing to disjoint paths

Let g be the [shadow table](#the-shadow-table) after suppressing the distinction of the two slots at each hole. From its construction keep only the residual entries before the final uniform additions, deleting the distinguished slot 0 at each hole and all residual outflow from rows of saturated marks. These deletions and omitted additions cost at most $6 L^2/n$ in any B. Indeed slot 0 has $1/n$ per neighbour, the last additions at most $2/n$ per edge, and a saturated row has residual sum at most $1/n$. In the remaining table every physical margin is at most one and arcs from a marked row to a marked column are acyclic after contracting the marks. This follows by increasing the removed circulation around a putative cycle, all of whose vertex and edge bounds have slack.

Write $m=k+1$. For $g[B]\ge m-.01$, the residual mass is at least $m-.011$. Index the rows $x_0,\ldots,x_{m-1}$ and the columns $y_0,\ldots,y_{m-1}$ with $x_0,y_{m-1}$ the two holes and $y_i x_{i+1}$ the marks in topological order. The residual matrix inside B has no entries strictly below the diagonal. Every row sum and every column sum is at least $1-.011$. Across any prefix boundary at most $.011$ goes from earlier rows to later columns, by the total deficit of the earlier columns. Thus each diagonal has weight at least $.978$. In particular the main edges $x_i y_i$ are unmarked cube edges and the alternating path using them and the marks runs through B, with $m\ge2$ by independence. Moreover $g[B]\le m+6L^2/n$ in all cases.

Distinct such near-tight sets B are disjoint. A site has at most one residual edge of weight above one half, and its mark, if present, is fixed. Following both directions to the two holes from a common site therefore recovers the same path.

#### A dual estimate for all those blocks together

We prove that on this disjoint family there is one table f with $f[B]\le m_B-\delta$ simultaneously, where $\delta=10^{-6}$ and $m_B=k_B+1$. For an empty family take g. Otherwise suppose not. By finite minimax there are weights $w_B\ge0$ of sum one such that minimizing the weighted internal mass over tables gives a value

```math
V>D-\delta,\qquad D:=\sum_B w_B m_B .
```

Thus each allowed edge inside a block B costs $w_B$ and all others cost zero. By ordinary transportation duality take row and column prices $p_x,q_y$ with $p_x-q_y\le c_{xy}$ on every unmarked edge, attaining V as $\sum_x b_x p_x-\sum_y b_y q_y$. On a main contact of a block put

```math
d_i=w_B-p_{x_i}+q_{y_i}\ge0 .
```

Using g as the comparison table, each main edge has weight at least $.978$. Hence

```math
\sum_{B,i}d_i\le(\delta+6L^2/n)/.978<2\delta .       \tag{A.3}
```

For $t\in\mathbb R$ take X consisting of the rows with $p_x\ge t$ and the columns with $q_y<t$. Put $E(t)=b(X)-W$, so $\int E=V$ by the layer formula and equality of full shore demands. All induced unmarked edges are inside positive blocks. Call columns in X on any induced unmarked edge active, and denote their set by Z. An active column $y_i$ requires

```math
t\in I_i=(q_{y_i},q_{y_i}+w_B].
```

Consequently $\int |Z|\le D$.

**First way to cover the active edges.** Remove Z, leaving $X_0$ inducing only marks. By [the quota estimate](#a-diffuse-share-at-each-vertex), for any such $X_0$, the slack $s=W-b(X_0)$ satisfies

```math
(n+1)s\ \ge\ \sum_{v\notin X_0,\ {\rm unmatched\ in}\ M[V\setminus X_0]}
|N(v)\setminus X_0| .          \tag{A.4}
```

Each active hole and each active column whose mark partner belongs to X is such a v and has at least $n-L$ neighbours outside $X_0$, since all internal unmarked edges were in one block and any internal mark is in that same block. Hence, with $\rho=(L+1)/(n+1)$,

```math
E(t)=b(Z)-s\le
\sum_B\sum_{i=0}^{m_B-1}
{\bf1}\{t\in I_i,\ i=m_B-1\ \text{or}\ p_{x_{i+1}}<t\}
+\rho |Z| .                                  \tag{A.5}
```

In this display membership in $I_i$ is required in both alternatives. In particular when $i<m_B-1$ define

```math
l_i=\min(w_B,(p_{x_{i+1}}-q_{y_i})_+).
```

Integrating (A.5) gives

```math
\sum_{B,i} l_i <\delta+\rho D<2\delta .        \tag{A.6}
```

**What these inequalities force.** Call a positive block good if $\sum_i(d_i+l_i)\le w_B/10$ (take $l_{m_B-1}=0$). Bad positive blocks have total weight at most $40\delta$. In a good block any active row $x_i$ requires $p_{x_i}-w_B<t\le p_{x_i}$, so both row and column activity of index i lie in

```math
J_i=(q_{y_i}-d_i,q_{y_i}+w_B].
```

Since $l_i<w_B$,

```math
q_{y_{i+1}}+w_B=p_{x_{i+1}}+d_{i+1}\le q_{y_i}+l_i+d_{i+1}.
```

Consecutive upper endpoints decrease by at least $.9w_B$. Nonconsecutive intervals cannot meet, and overlap between consecutive ones has length at most $d_i+l_i+d_{i+1}$. Across all good blocks the sum of the lengths of times with multiple indices possible in a block is at most $6\delta$ by (A.3) and (A.6).

**Second way to cover the active edges.** At a level t, in each good block with just one possible index and with an induced unmarked edge, that unmarked edge is the main edge of the index, alone. Remove one of its covered ends. In all other blocks remove all active columns. The resulting set again induces only marks. The cost in b of the removed sites is at most $|Z|+e(t)$, where $e(t)$ counts active hole columns removed in this second class. Every block has just one column hole with an activity interval of length at most $w_B$. Thus

```math
\int e\le 46\delta .
```

Write $a(t)$ for the number of removals of the first kind. Each of those sites has at most two neighbours in the remaining set, counting a possible mark as well. Apply [(A.1)](#the-key-cut-estimate) with its parameter 2 on the two shores. The slack after removal is at least $a(t)/200$. Consequently

```math
V\le D+46\delta-\tfrac1{200}\int a(t)\,dt .
```

Yet every good block contributes at least $w_B-d_0$ in time from its first main edge alone, except during overlaps. Thus $\int a\ge 1-40\delta-2\delta-6\delta$. This contradicts $V>D-\delta$ and proves the assertion on the disjoint family.

#### All requests

On the near-tight sets the possible loss of g is at most $6L^2/n$. To retain at least $10^{-9}$ of the gain take

```math
u=.998g+.002 f.
```

On all other sets g already saves $.01$ over m and any table has internal mass at most $m+1$, so (A.2) follows there as well. $\square$

The charging does not require a perfect matching of the remaining active slots inside a block. Simultaneous failure would make every step of the path tight in the dual, and then makes its successive activity intervals nearly disjoint. That converts a threshold with potentially crowded stars into isolated low-cost sites where the low-site bound applies.

### A uniform gain on small cuts

Call a nonempty vertex set exceptional if it is a singleton or the two ends of a mark. A full weighting is the sum of weight one on each mark and a free table on unmarked cube edges with margins b as in [chains](#simultaneous-exits-from-paths-between-holes).

**Theorem.** Let M be maximal, $L\ge4$ and $n\ge10^{20}L^2$. There exists one full weighting x such that whenever $2\le |B|\le L$ and B is not the ends of a mark,

```math
x(\delta B)\ge 2+10^{-15}                          \tag{A.7}
```

if B splits at most one mark. Two split marks already give two, and the power bound applied later will give surplus in that case. A parallel statement including every split count follows from the [combination](#combining-the-two-scales).

#### An insertion into the circulation preparation

Let u be the table in [chains](#simultaneous-exits-from-paths-between-holes). Mix in a proportion $10^{-10}$ of the [quota table](#a-diffuse-share-at-each-vertex) with parameter 4, giving v. At a covered vertex every v edge has weight at most $1-\xi$ with $\xi=10^{-13}$, since in the quota table at least $1/400-1/800$ goes elsewhere. For a B of k whole marks and one hole per shore, adding the other table costs at most $10^{-10}(1+10^{-9})$ in (A.2), so

```math
v[B]\le k+1-8\cdot10^{-10}.                  \tag{A.8}
```

Use weights $\alpha=3/4$, $\beta=1/4$. Here are the details of preparing an acyclic part while incorporating v.

1. Start with $\beta v$ and the following contributions scaled by $\alpha$. Each mark e sends $1/n$ to each of its n parallel translates by a bit flip, including e itself. At each hole send $1/n$ to every neighbour. Before scaling, the contributions have margins b. At any site the n neighbours supply one share each by their mark or hole, and a hole has its own additional unit. At this stage some weight is on the marks.
2. Write $a=\alpha(1-1/n)$. For $t_e\in[\alpha/n,a]$ reserve $t_e/(n-1)$ of the scaled contribution of e at each nonself translate. Write c for the remainder including $\beta v$, and $d_e=c_e$. We have $\alpha/n\le d_e\le a$ by the self-contribution, the lower bound on reservations and $v_e=0$ for a mark. On the directed graph of marks with arcs from the row of one to the column of another choose a circulation r bounded by c and with outflow at e at most $a-d_e$. Maximize $\sum(2r_{ij}-r_{ij}^2)$.
3. Take a fixed point $t_e=d_e+\operatorname{out}_r(e)$. Indeed the optimization is over a nonempty compact convex set and strictly concave. Its unique maximizer is continuous. Along convergent inputs a limit of maximizers is feasible, and any feasible comparison at the limit can be approximated by multiplying it by a common factor tending to one (take the minimum ratio of available capacity to positive load, capped at one). Thus a subsequential limit is optimal. Brouwer applies on the box. The objective increases strictly on each coordinate up to one, and all arc weights are at most one.
4. Remove all $d_e$ and r from c, calling the result R. This removes $t_e$ at both ends of e. At each end of e add $t_e/(n-1)$ on the edge flipping each transverse coordinate. These additions replace the missing weight at the ends, and at their neighbours replace the reservations. The contacts are unmarked edges because each added edge has an end already marked in a different direction. At most $2/n$ is added per edge. Write f for the resulting free table and $x=M+f$ with unit marks.

We will use these facts about R.

* Call a mark saturated if $t_e=a$. Each of its ends has R margin at most $1-a$. Between unsaturated marks the positive arcs of R are acyclic, since one could increase r around a directed cycle, improving the objective.
* At a covered vertex any single R edge has mass at most $1-\beta\xi$ even if the other end is a hole. This is already true before reservations.
* At a hole the scaled original contribution $\alpha/n$ to each neighbour survives in f. In particular at least $\alpha(1-L/n)$ leaves a set of size at most L from each of its holes.
* On any B of size at most L the total mass of the last additions inside B is at most $2L^2/n$.

#### Checking the cuts

Inside B write the two free margin sums as $b_+,b_-$ over even and odd sites. With z split marks the total cut is

```math
z+|b_+-b_-|+2(\min(b_+,b_-)-f[B]).                         \tag{A.9}
```

The final parenthesis is the free mass leaving the smaller-margin shore, either shore in a tie.

**Balanced.** For $z\le1$ balance requires no split and equal numbers of holes on the two shores.

* At least two holes on either shore give (A.7) directly. With exactly one per shore and k marks the scaled shadow part before any subtraction contributes internally at most $\alpha(k+1+L/n)$, since the row hole sends $\alpha(1-L/n)$ outside from its separate unit. By (A.8),

```math
f[B]\le \alpha(k+1+L/n)+\beta(k+1-8\cdot10^{-10})+2L^2/n .
```

The common margin sum is $k+2$, proving (A.7).
* With no holes let k be the number of marks, necessarily at least two. If none is saturated, take the last two rows in a topological order of B. In R the last contributes nothing internally and the penultimate at most $1-\beta\xi$, going only to the final column. So $R[B]\le k-1-\beta\xi$. If two or more are saturated their rows lose at least $2a$ combined. If exactly one is saturated its own row contributes at most $1-a$ and the last unsaturated row can send only to its column, also of margin at most $1-a$. The same loss bound holds. Restoring the additions proves (A.7).

**Unbalanced.** It suffices to consider $z+|b_+-b_-|=2$ by integrality and parity. Suppose the columns are the smaller side (the argument transposes by reversing the arrows). If they contain a hole it already sends enough outside. Otherwise, for $z=0$ the rows contain one hole. For $z=1$ they contain either one unpaired row of the split mark and no hole, or one hole and the split mark has its column inside B. Thus in all cases there is just **one** extra row site beyond the rows of whole marks. There is at least one column since singleton B is excluded.

If a whole mark is saturated its column alone suffices, after restoring the additions. Otherwise the first whole column in a topological order can receive in R only from the extra row. When there are no whole marks, use the sole column instead. This gives an internal contribution at most $1-\beta\xi$ there. Thus in (A.9) the final parenthesis is at least $\beta\xi-2L^2/n$, as required. $\square$

[Back to the two-scale argument](#combining-the-two-scales) · [Contents](#contents)

## Appendix B. Cube geometry and the slot graph

[A separator from signed adjacency](#a-separator-from-signed-adjacency) · [Hall inequalities on slots](#hall-inequalities-on-slots) · [A common lower bound on available contacts](#a-common-lower-bound-on-available-contacts)

### A separator from signed adjacency

Let a cube $Q_m$, $m\ge1$, be partitioned into $S_+$ of sign $+$, $S_-$ of sign $-$, F blank and D special. All neighbours of D must be in F. Edges between unlike signed sites form a matching L. Write $W_+,W_-$ for its two ends and $U_+,U_-$ for the signed sites not on L.

**Theorem.** There is a separator between $U_+$ and $U_-$ of size at most

```math
\left(1-\frac1{2m}\right)(|F|-|D|).
```

Terminals themselves can be deleted.

#### Proof of the separator bound

Use the real signed adjacency C of the cube with sign in direction i equal to $(-1)^{\sum_{j<i}x_j}$. Each square has negative product. Distinct rows are orthogonal, since any two common entries occur in pairs on a square, with opposite products.

**Rank input.** Any square k-by-k submatrix of C with a transversal of nonzeros has rank at least $k/(2-1/m)$. Here is a proof. Arrange the transversal on the diagonal and put row-to-column strongly connected components in topological order. The rank is at least the sum of the ranks of the diagonal blocks by block triangularity. In each block every entry on the support belongs to a transversal, using a directed cycle and the diagonal elsewhere. A doubly stochastic table positive everywhere on that support exists by averaging. The maximum-entropy table on it is positive by moving toward that average at a zero. On the support its logarithms are row plus column potentials by first-order optimality in the zero-margin subspace. Thus the signed square roots are a row and column scaling A of the block. For a block of size b the Gram matrix $L'=AA^\top$ has trace b, diagonal one and

```math
\operatorname{tr}((L')^2)\le 2b-\sum_{ij}A_{ij}^4\le b(2-1/m).
```

Indeed the only cross terms in a squared off-diagonal entry are negative by the square signs. The remaining off-diagonal sum is at most $\sum_j(1-\sum_i A_{ij}^4)$. Each row has at most m nonzeros. Cauchy on the nonzero eigenvalues proves the assertion.

**Key inclusion.** The column space of $C[U_+,W_+]$ lies in the column space of $C[U_+,F]$. In fact the shared neighbours of $U_+$ and $W_-$ lie in $W_+\cup F$. They cannot be in D by the neighbour rule or on the negative side because $U_+$ touches no negative site. The only positive neighbours of $W_-$ are their respective mates. Therefore

```math
C[U_+,W_+]\,C[W_-,W_+]^\top=-C[U_+,F]\,C[W_-,F]^\top ,
```

and the multiplier on the left is a signed permutation. The opposite inclusion with signs exchanged holds too.

Take k disjoint paths between the two terminal sets. Shorten each to have no interior terminal. The plus endpoints match to their first neighbours in $W_+\cup F$. By the rank input and inclusion the rank of $C[U_+,F]$ is at least $k/(2-1/m)$. The analogous lower bound holds for the other sign. These two row spaces on F are orthogonal since every common neighbour of unlike terminals is blank. Also the D rows are fully supported in F, mutually orthogonal with nonzero norms and orthogonal to both other spaces. Consequently

```math
|D|+2k/(2-1/m)\le |F|.
```

Use vertex Menger with terminal deletions (equivalently split all vertices into input and output of capacity one). ∎

#### Consequence for induced matchings

**Theorem.** In $Q_n$, $n\ge2$, let X induce maximum degree at most one. Let U be the **isolated** vertices of this induced subgraph, $t$ its number of edges and $K=2^{n-1}$. Put $d=K-|X|$. Then $d\ge0$, and

```math
\alpha(Q_n-U)\ \ge\ |X|+\frac{d}{2(n-1)},\qquad
\nu(Q_n-U)\ \le\ 2t+2d-\frac{d}{2(n-1)}.                 \tag{B.1}
```

Here alpha counts independent vertices, nu disjoint edges. The second assertion follows from the first by bipartite matching duality.

Project any coordinate. In the tag cube mark a tag S if X contains exactly one of its two lifts, giving it that lift's **physical parity**. Mark it D if both lifts belong to X and F if neither does. Then $|F|-|D|=d$. Every neighbour of D is F. Between adjacent S tags the selected lifts are adjacent exactly when their signs differ. Thus unlike adjacencies form a matching and the terminals are precisely the tags of U. Delete a separator as above, and on every remaining component select one physical parity, opposite the sign of its U terminals if present. On each remaining tag use its lift of that chosen parity. No two such lifts are adjacent, and none belongs to U. This gives (B.1).

For $d=0$ the only possibilities are a whole physical shore or the endpoints of a whole half-layer (one of the two sets of parallel edges specified by parity at one end). Indeed $|D|=|F|$ and $N(D)\subseteq F$ force D and F to be opposite full shores of the connected regular tag cube if D is nonempty. Otherwise all tags are S. A single unlike adjacency on some i forces the same on every transverse translate, since the two translated endpoints must keep the respective signs by the matching condition. This propagates everywhere and gives a half-layer. Without any unlike adjacency all signs agree. ∎

### Hall inequalities on slots

Take $n\ge2$ and an independent set H of $Q_n$ whose complement has an ordinary perfect matching M. These are precisely the possible hole sets after a maximal enlargement. Put $K=2^{n-1}$, h the number of holes **per shore**. Duplicate every hole, with both copies still adjacent to all slots at ordinary neighbours. Each shore has $W=K+h$ slots. Give **any perfect pairing $T$ of the slots**, not necessarily bipartite and with no constraint on partners of copies. Allow contacts along ordinary adjacencies of slots, except the pairs of T.

**Theorem.** The contact graph has a perfect matching. If $h>0$, it satisfies **strict Hall** on every proper nonempty subset of one shore. More precisely, let R be a row set and B all its non-neighbour columns. Write X for the physical sites supporting R and B, $d=K-|X|$, $u$ for the number of extra copies at sites of X omitted by $R\cup B$, and w for the number of H sites incident with an edge in X. Then

```math
s=W-|R|-|B|\ \ge\ \frac{d}{2(n-1)} + u-w\ \ge\ 0.
```

If $h=0$, equality on a nontrivial set requires an entire half-layer in T.

**Proof.** Adjacent sites of X have exactly one selected copy each, with those copies paired by T, since all their other possible contacts are allowed. They form an induced matching, and $u\ge w$. Let p and r count the edges of M inside and outside X respectively. The occupied sites of X number $K-h-r+p$. Thus

```math
s=2d+p-r+u .
```

If X has t internal edges and isolated set U, exactly $2t-w-p$ edges of M meet the edge endpoints in X, none meeting U. Together with the r exterior edges they form a matching in $Q_n-U$. Apply (B.1) of [separator](#a-separator-from-signed-adjacency). This proves the inequalities. At $d=0$ a whole shore can only give zero slack if all its slots are selected. This is trivial. In the half-layer case $|R|+|B|=K$ since every selected site has one slot. Hence $s=h$. ∎

**Physical interpretation.** Give the ordinary covered sites any perfect pairing, even long jumps, and pair the two copies of each hole to one another. Take a perfect contact matching. Together with T, after suppressing the twin pairs, this is a spanning **simple** collection of cycles containing every prescribed pair, with all additional edges ordinary. At a hole the two contacts use distinct single neighbours since H is independent. Doubled T contacts were excluded. With nonempty H, every allowed slot contact belongs to some such perfect matching, by deleting its two ends and applying strict Hall. This last availability works with arbitrary T as well. It does not guarantee a single cycle.

### A common lower bound on available contacts

For an arbitrary perfect pairing $T$ on the slots there is a contact table, with unit margins and avoiding T, giving at least

```math
\frac{|Z|}{10^8 n^4}                 \tag{B.2}
```

across **every** $T$-closed set of at most W slots, where $2W$ is the board size. In particular this gives more than the required subtour value once both sides are polynomially large.

#### A possible exceptional axis

Here a half-layer is a matching of all edges of direction q with the same q-bit at the even end. Say T uses its edge if a pair between the two sites is in T. If any half-layer has at least $.45K$ of its $K/2$ edges used, choose its axis q (arbitrarily in case of ties). Otherwise choose no axis.

Give every allowed contact, except those on the chosen axis if any, floor $1/(10^6 n^4)$. The sum at a slot is at most $2n$ times this floor. To fill the remaining margins take any row R and column B subsets with no allowed contacts between. As usual write $s=W-|R|-|B|$. We must check that the floor mass between the **complementary** rows and columns is at most s. Indeed subtracting incident floors from both demands decreases the common total by the total floor mass. This gives exactly the stated residual Hall test.

#### Number of contacts to pay

We may assume $s<K/(10^4 n^3)$ since there are at most $4Kn$ slot contacts. Use the notation of [hall](#hall-inequalities-on-slots), so $d\le2ns$. Let $Y=V\setminus X$. The internal physical edge counts of X and Y are t and $nd+t$ respectively. The omitted slots at X sites are u, with $u\le s+t$. If $2t\le 4nd$ we are done, since the number of contacts to pay is at most $4(nd+t)+2nu$.

Otherwise X is nearly covered by its internal edges. Here is the argument. Take the physical shore A with $v=|X\triangle A|\le K$. Its symmetric difference with X has edge boundary $nd+2t$, and $v\ge d+2t$. By the elementary cube internal edge bound,

```math
v\log_2(2K/v)\le nd+2t,\qquad v\log_2(K/v)\le(n-1)d .
```

Thus $v>K/2$. On $[K/2,K]$ the first left side is at least K by concavity. So $|U|=K-d-2t\le nd$ for the isolated sites of X. Since only these can have two slots selected, $s\ge d+h-|U|$ and $u\le 2h\le2s+2nd$.

There are at most $|U|$ isolated sites of Y. Indeed every neighbour of one must be in U, since an X edge from that neighbour would give a second neighbour in X of its mate by completing a square. Count incidences. The number of Y sites of internal degree at least two is at most

```math
2(nd+t)-|Y|+|U|\le 2nd.
```

Delete the X and Y sites whose internal degree is not one, at most $4nd$ sites. Each remaining site is labelled by its own internal edge direction, measured **before** deletion. Adjacent survivors have equal labels. For edges within one part this is immediate. From X to Y the square on the X label gives a parallel edge in Y because the X mate has no other X neighbour.

There is a component missing at most $4(n+1)nd$ sites of the whole cube. Indeed all components of size at most K have boundary at least their size, with total boundary at most $4n^2d$ to the deleted sites. By the small s assumption the whole remainder cannot be this small. In the large component all labels are a common i, and the phase of X endpoints is constant. More explicitly, the parity of the bits other than i, plus the part bit (X versus Y), is constant along every edge. Edges in direction i at survivors are internal, all others cross. Thus T uses all but at most $4(n+1)nd$ edges of one i half-layer, in particular more than $.45K$ edges. The chosen q must be i. If another axis too had such usage then the sets of endpoints used would intersect in at least $K/2-2(.1K)=.3K$ sites by the two independent parity equations. Each intersection site must be doubled, impossible since $2h\le 2s+2nd$. Consequently all Y edges to pay have an endpoint off the component, giving at most

```math
4\cdot 4(n+1)n^2 d+2nu
```

slot contacts including omissions. This is below $10^6 n^4 s$ for $s>0$, and zero at $s=0$. The floor is established.

#### Cut count

For a $T$-closed Z every crossing ordinary contact is allowed. If at least $|Z|/100$ physical sites have their twins split, each supplies at least $n-1$ distinct crossing contacts off q. No contacts so counted repeat, since holes are independent. Otherwise choose a representative slot of every site. The physical set A of representatives in Z has both sides of its cut of size at least $0.49|Z|$. Indeed each side originally has at least $|Z|$ slots and every site contributes at most two. On either side at most $|Z|/100$ slots are lost from the projection by taking representatives, as claimed.

If no axis was chosen, the cube edge bound finishes. If q was chosen, apply it in the two halves perpendicular to q. The resulting lower bound is the Hamming distance of the membership set A to the nearest union of whole halves, i.e. the number of physical sites whose membership would have to change. For a single half, at least $.45K-|Z|/100$ discrepancies are required because T uses that many disjoint q contacts even after discarding split sites, with endpoints required together. For the empty or full set use the preceding size bounds. Since $|Z|\le W\le2K$, the required $|Z|/100$ crossing contacts are always available. This proves (B.2). ∎

[Back to the two-scale argument](#combining-the-two-scales) · [Contents](#contents)

## Appendix C. Sparse vectors and restricted exits

[Sparse vectors near the rank bound](#sparse-vectors-near-the-rank-bound) · [Counting rows with restricted exits](#counting-rows-with-restricted-exits) · [Cancelling two popular coordinates](#cancelling-two-popular-coordinates)

### Sparse vectors near the rank bound

Let A be any submatrix of signed cube adjacency (defined in [separator](#a-separator-from-signed-adjacency)), a rectangular real matrix. Let $r$ be its rank and $a$ the largest size of a matching on its nonzero entries. Put $\sigma=2r-a\ge0$, by the rank input of [separator](#a-separator-from-signed-adjacency).

1. The columns with at most b nonzeros have matching number at most $2b\sigma$ for $b\ge1$.
2. Suppose $v_1,\dots,v_l$ are nonzero vectors on the column indices, with disjoint supports of size at most b. Suppose the subspace of their span lying in the row space of A has codimension at most p **in their span**. Then

```math
l\ \le\ 200 b^2\sigma+10p .                            \tag{C.1}
```

#### Square calculation

Take an a-by-a submatrix B supported on a maximum matching, of rank $r_0\ge a/2$. Nothing needs proving at $a=0$ apart from $l\le p$. As in [separator](#a-separator-from-signed-adjacency), after diagonal nonzero row and column scaling, B has a limit with squares of entries doubly stochastic. To see this for reducible support too, put the diagonal matching in strongly connected block order, entropy-scale each diagonal block, and scale successive block rows by $t^i$ and block columns by $t^{-i}$ in upper triangular order as $t\to\infty$. Only off-diagonal blocks shrink.

Write D for a scaled matrix, $G=D^\top D$ and P for orthogonal projection onto the row space of D. Pass to a convergent subsequence of P and take limits, using the same symbols for the limits. $P$ has trace $r_0$, $PG=G$, and G has diagonal one. By negative square signs exactly as in the rank input,

```math
L=\sum_{ij}D_{ij}^4,\qquad
\|2P-G\|_F^2=4r_0-4a+\operatorname{tr}(G^2)
\le 2(2r_0-a)-L\le 2\sigma-L.                       \tag{C.2}
```

A column with at most b nonzero entries contributes at least $1/b$ to L. A matching on any designated columns can be extended to a maximum matching **keeping those columns matched**, by ordinary augmentations. This proves assertion 1.

For (C.1), let z of the disjoint vectors vanish upon restriction to the selected a columns. The rank of A drops by at least $z-p$ on that restriction, and stays at least $a/2$. Thus $z\le \sigma/2+p$. Restricting the rows next loses at most another $\sigma/2$ dimensions. The remaining vectors are disjoint on the chosen columns and their span there meets the row space of B in codimension at most $p+\sigma/2$. Apply each column scaling also to those vectors and normalize the resulting vectors separately. This preserves the intersection estimate. They are orthonormal by disjointness. Taking a subsequential limit gives orthonormal vectors $u_j$ still supported on their respective original sets with

```math
\sum_j\|(I-P)u_j\|^2\le p+\sigma/2 .
```

Indeed this holds before passing to the limit by an orthonormal basis of the span starting with its intersection with the row space.

At most $8(p+\sigma/2)$ of these vectors have $\|P u_j\|^2<7/8$. At most $128 b^2\sigma$ use a column with an entry of squared magnitude greater than $1/(8b)$ by (C.2) and disjointness. On every other support the off-diagonals of G have magnitude at most $1/(4b)$ since two distinct cube columns have at most two common rows. Consequently

```math
u_j^\top G u_j\le5/4,\qquad u_j^\top(2P-G)u_j\ge1/2 .
```

There are at most $8\sigma$ such vectors by (C.2). Adding the counts and z proves (C.1). ∎

### Counting rows with restricted exits

Use the slot board and any perfect pairing $T$ of [strict Hall](#hall-inequalities-on-slots). Pick **any** two sets of row and column slots R and B with no allowed contact between. All the notation $W,X,d,u,w,s=W-|R|-|B|$ of that theorem applies (there is no need to take all non-neighbours in B). Call the isolated sites of X U, and let L be the other sites, the endpoints of its induced matching.

**Theorem.** Let A be a set of distinct physical row sites outside X. Assume every $y\in A$ has at most b physical neighbours in X, where $1\le b\le n/4$. For $D_0\ge1$ call a column of L popular if more than $D_0$ members of A are its neighbours. Suppose each y has at most **one** popular neighbour in L. Then

```math
|A|\le 10^6(b+1)^3(D_0+1)s .                    \tag{C.3}
```

The same holds with shores exchanged. No bound on the number of popular columns or the degree of any one of them is assumed.

#### Proof of the restricted-exit bound

Project one coordinate q and use the tag notation $U_+,U_-,W_+,W_-,D,F$ of [separator](#a-separator-from-signed-adjacency) with + the physical row parity. At a neighbour of y in X of underlying L type avoid q equal to its matching direction. Also avoid q leading from y to any X site. This excludes at most $2b$ axes per y. Hence choose one q good for a subset of at least $|A|/2$ sites. Their tags J are distinct and belong to F. None is adjacent to a D tag, and a neighbour of a J tag on the minus side corresponds to an actual column site adjacent to its y. Indeed the lifts of opposite physical parity at neighbouring tags are adjacent.

Let $p_0$ be the minimum number of tag deletions separating $U_+$ from $U_-$. We have $p_0\ge d-s$. Here are details. If X has t edges, the witness matching M restricted off U has at least $2t+2d-s$ edges by the count in [hall](#hall-inequalities-on-slots), since $u\ge w$. Deletion of $p_0$ tags yields an independent set of size $K-p_0$ in $Q_n-U$ by [separator](#a-separator-from-signed-adjacency). Thus

```math
2t+2d-s\le 2K-|U|-(K-p_0)=2t+d+p_0.
```

Write C for signed adjacency on the tags, and set

```math
A_\pm=C[U_\pm,F\cup W_\pm],\qquad R_\pm=\operatorname{rowspace} C[U_\pm,F] .
```

By [separator](#a-separator-from-signed-adjacency), $\dim R_\pm=\operatorname{rank} A_\pm=r_\pm$, supported matching numbers $a_\pm\ge p_0$, $R_+,R_-$ and the |D|-dimensional space of D rows are mutually orthogonal on F, and $r_++r_-\le d$. Hence their orthogonal complement on F has dimension at most s and

```math
0\le 2r_\pm-a_\pm\le 2s .             \tag{C.4}
```

The J columns of $A_-$ each have at most b nonzeros. By assertion 1 of [signed](#sparse-vectors-near-the-rank-bound) they have matching number, hence rank, at most $4bs$. Therefore the coordinate space on J lies in $R_+$ up to codimension at most $(4b+1)s$, because it is orthogonal to all D rows.

**Lifting the vectors.** By the key inclusion in [separator](#a-separator-from-signed-adjacency), $A_+$ is its F part followed by that part times

```math
- C[W_-,F]^\top (C[W_-,W_+]^\top)^{-1} .
```

Thus an F-coordinate vector on a tag f in J lifts to a vector $v_f$ supported there with coefficient one and on the mates in $W_+$ of its $W_-$ neighbours with coefficients $\pm1$. These vectors span a space lying in the row space of $A_+$ up to codimension at most $(4b+1)s$. Each has at most $b+1$ entries. Each has at most one coordinate from popular column sites, and every nonpopular coordinate occurs at most $D_0$ times (or once for f itself).

For each popular coordinate, pair off all vectors using it, taking the linear combination that cancels it in each pair. Keep any one leftover unchanged. Vectors with no popular coordinate are also kept. This gives at least $|J|/2$ vectors, with disjoint nonempty **private J parts**, of support size at most $2(b+1)$ and now multiplicity at most $D_0$ on every coordinate. Greedy selection gives at least $|J|/(4(b+1)D_0)$ with entirely disjoint supports, since each choice excludes at most $2(b+1)D_0$ including itself. The same codimension bound holds on this subspace. Apply [(C.1)](#sparse-vectors-near-the-rank-bound) with (C.4), and $|A|\le 2|J|$. This proves (C.3), with room in the constant. ∎

### Cancelling two popular coordinates

**Small dependence.** Suppose more than $20h$ vectors on $h$ coordinates each have support of size at most two. If $h=0$, any one vector gives a dependence. For $h\ge1$, at most $16\log_2(4h)$ vectors suffice for a nontrivial dependence.

A zero vector, two vectors on one singleton or three vectors with the same support pair suffice. Otherwise discard the at most h singletons and choose one vector per support pair as an edge of a simple graph. There are more than $9h$ edges, so deleting successively vertices of degree below five leaves a nonempty graph of minimum degree at least five. In a breadth-first tree from any vertex the ball of radius $\lceil\log_2(2h)\rceil$ has at least two non-tree edges. Otherwise the first level has size at least five, and each next level within that radius has size at least four times the previous minus two (only two incidences can be lost), exceeding h in total. Take the tree paths to the four ends of two such edges and add those edges. This connected graph has more edges than vertices, so its vectors are dependent, and the size bound follows.

**Joint cancellation rule.** Suppose independent vectors have disjoint nonempty private parts, and each has at most b other entries. Call these latter positions shared, counting even those appearing once. Suppose initially each vector touches at most two shared coordinates of multiplicity over $D_0\ge 200$, with no bound on the number of smaller ones. There is a probability law on sets Z of size at most $4k$ and each vector and shared coordinate is labelled by a site. For the shared coordinates of multiplicity over $D_0$ assume distinct labels. Write $m_v$ for the probability of the label of vector v, $m_w$ for that of shared coordinate w. Whenever v touches such a w assume

```math
\Pr(v,w\text{ labels in } Z)\ \ge\ 0.99\max(m_v,m_w)>0.
```

Then one can take nonzero combinations on disjoint groups, each group of size at most $L=64\log_2(4k)$, obtaining at least the original number divided by L vectors such that every coordinate now has multiplicity at most $D_0$. No promise about all original vectors occurring with nonzero coefficients is needed.

To prove this, mark coordinates of **current** multiplicity over $D_0$. If some vector avoids them, keep that vector and remove it from consideration. Otherwise let $P=\sum_v m_v$ over the remaining vectors, positive by the assumption. The sum of the masses of currently marked coordinates is at most $2P/(0.99D_0)$, by counting incidences. The expected number of remaining vectors whose label and all their marked labels occur together in Z is at least $0.98P$. So for some Z there are more than twenty times as many such vectors as there are marked coordinates with labels in Z. Restrict those vectors to the marked coordinates. They now use at most $4k$ coordinates in total, at most two per vector. Use the small dependence to combine a group killing all currently marked coordinates. Save that combination and remove its group. Continue to exhaustion. Private parts guarantee nonvanishing and independence. Until a coordinate ceases to be marked all saved combinations vanish there, and thereafter it has at most $D_0$ remaining occurrences. This proves the rule. ∎

**Application to the slot graph.** For the terminology of prices and cheap contacts see [the growth proof](#the-crossing-profile). Here take the vectors $v_f$ from the lifting paragraph of [weak exits](#counting-rows-with-restricted-exits). A vector is labelled by the corresponding regular row slot y and a shared coordinate by the *selected slot* at the physical column of the induced matching giving that lifted entry. These coordinates have distinct labels, one per physical site. Contacts to those slots are allowed since their partners are already in R. Each is cheap when y is one of the rows under test. With the prices in [growth](#the-crossing-profile) this is exactly the probability hypothesis. The private J components are the f coordinates themselves.

Suppose the physical exits of each row see at most b sites of X and at most two popular sites of the induced matching. All steps of [weak exits](#counting-rows-with-restricted-exits) up to its final cancellation are then unchanged, since the one-popular hypothesis is used only there. Apply the joint rule with the indicated labels. For A as there obtain $|A|/(2L)$ vectors of support size at most $(b+1)L$. At least $|A|/(2(b+1)L^2D_0)$ of them can be retained with disjoint supports. Codimension remains at most $(4b+1)s$ inside their span. With $\sigma\le 2s$ use [signed rank (C.1)](#sparse-vectors-near-the-rank-bound) to conclude

```math
|A|\le 10^6(b+1)^3 L^4 D_0\,s.                  \tag{C.5}
```

This extension requires the price hypothesis on the marked coordinates, which arbitrary sparse vectors alone need not have.

[Back to the two-scale argument](#combining-the-two-scales) · [Contents](#contents)

## Appendix D. A power bound for crossing weights

[Counting common neighbours](#counting-common-neighbours) · [The crossing profile](#the-crossing-profile)

### Counting common neighbours

For any set B of m sites in a cube, at most $200m^{3/2}$ sites have at least three neighbours in B. The power is best possible, by taking B to be the weight-two level and looking at the weight-three level.

**Proof.** Write d(z) for the number of neighbours in B. We may assume $m\ge 1$. The number of sites with $d(z)>6\sqrt m$ is at most m, since every pair of B sites has at most two common neighbours and $\sum_z \binom{d(z)}2\le 2\binom m2$.

At each remaining site y with $d(y)\ge3$ choose three distinct neighbours a,b,c in B. For the pair a,b let z be their other common neighbour. Suppose first $d(z)>6\sqrt m$. For each neighbour w of z in B outside the three directions defining a,b,c at y, the walk $w,z,a,y,c$ uses four distinct directions. Thus there are at least $3\sqrt m$ such shortest paths per y in this case. The ordered pair $w,c$ determines at most 24 shortest paths of length four, so there are at most $8m^{3/2}$ such y.

For all other y the pair a,b is an edge of the graph J on B joining sites at distance two with **both** common neighbours of d at most $6\sqrt m$. Count ordered two-step walks in J. Distinct ends at distance four have at most six possible middle sites. Distinct ends at distance two with a common J neighbour form an equilateral triangle of side two in cube distance. Its three sites share a cube neighbour (the two sets of two toggled bits from a corner intersect in one bit). That site is one of the two common neighbours of the ends, and has d at most $6\sqrt m$ because a J edge uses it. Thus there are at most $12\sqrt m$ possible middle sites. Same-end walks number $2|E(J)|$. Put $b_0=2|E(J)|$. For pairs with both low, the term is at most $12\sqrt m\, b_0$. For a pair a,c with high common neighbour z, each middle b on a two-step J walk $a,b,c$ must be adjacent to their *other* common site y. The three a,b,c are distinct neighbours at y, so the four-step count above applies with a,c now the chosen pair. Here count walks, not sites y. Each such triple has at least $3\sqrt m$ choices of w giving a shortest path $w,z,a,y,b$. Such a path determines c as the other common neighbour of z,y besides a. Thus there are at most $8m^{3/2}$ walks of that kind. We obtain

```math
b_0^2/m\ \le\ (1+12\sqrt m)b_0+6m^2+8m^{3/2},
```

so $b_0\le 16 m^{3/2}$. Every edge of J has at most two witnesses y. This proves the stated bound. ∎

### The crossing profile

Put $N=2^n$. Take $n\ge3$ and use the hole set H of a maximal ordinary matching, doubled slot graph and an arbitrary perfect pairing $T$ exactly as in [strict Hall](#hall-inequalities-on-slots). The total slot count is $2W\le 2N$.

**Theorem.** There is a nonnegative table f on ordinary slot contacts avoiding T, with all margins one and

```math
f(\delta Z)\ \ge\ 2^{-120}\frac{r^{2/3}}{\log^{10}(2r)}
\ \ge\ c r^{3/5},\qquad c=2^{-240},                 \tag{D.1}
```

for each cut of smaller slot size $r\ge1$ satisfying **either** of these conditions:

* Z is $T$-closed.
* $r\le N/32$, with no constraint on the number of split pairs.

The last inequality uses $\log^{10}(2r)\le 2^{120}r^{1/15}$, e.g. maximize $x^{10}2^{-(x-1)/15}$ at $x=150/\ln 2$.

#### One scale

All logarithms here have base two. Fix a power of two $k\ge1$ and allow all sets with $2k\le |Z|\le4k$. Give these sets arbitrary nonnegative prices $\lambda_Z$ of sum one. We show some perfect assignment has weighted crossing count at least $\theta k/1200$. By finite minimax a single convex combination of assignments then pays this amount on every set in the range. Assume $b=1+512\log(4k)\le n/4$ and put

```math
D_0=2^{14}k^{1/3}\log(4k),\quad L=64\log(4k),\quad
\theta=1/(10^6(b+1)^3 L^4 D_0).
```

Let $m_v$ sum the prices of sets containing slot v. A contact $vw$ has reward $a_{vw}$ equal to the total price separating its endpoints. Call an allowed contact cheap if $a_{vw}<\max(m_v,m_w)/100$. Then the common price mass is at least $99/100$ of the mass at either endpoint. In particular conditioning by price on a set containing v puts each cheap neighbour in that set with probability at least $99/100$.

Call slots at covered sites regular. Every assignment has at most as many edges internal to Z as there are regular slots in Z, because the holes are independent. Also our target $\theta k/1200$ is at most $k/2$. So if sets with fewer than $k/2$ regular slots carry price at least $1/2$, every assignment pays enough since such a set has at least $2k-2(k/2)=k$ crossing contacts. Otherwise the total regular mass is at least $k/4$.

Every Z contains at most $8k\log_2(4k)$ internal ordinary slot edges by the elementary cube internal edge bound on its at most $4k$ sites, with at most four copies of each edge. (Split inductively in one coordinate and use binary entropy at least twice the smaller fraction.) Thus

```math
\sum_v m_v\,\deg_{\rm cheap}(v)
\le (100/99)16k\log_2(4k).
```

Discard slots of cheap degree $>b-1$, losing less than $k/24$ mass.

Call a slot high if its cheap degree exceeds $D_0$. Discard regular slots with cheap neighbours at high slots at three or more distinct sites. For each discarded slot fix three such neighbours. Conditional on the row being present, each is absent with probability at most $.01$. Conditional instead on a high neighbour being present, at most $.01$ of its cheap neighbours are missing in expectation. The probability that over half are missing is at most $.02$. Returning to the first conditioning costs a factor at most $1/.99$ for the joint event of presence and failure. Conditioned on presence of the row, with probability at least $0.9$ they are present with at least $D_0/2$ neighbours each in Z. Indeed $3(0.01+0.02/0.99)<0.1$. At each Z, the sites with such high internal degree number at most $32 k\log(4k)/D_0$. By [three directions](#counting-common-neighbours) the total mass discarded at this second step is at most

```math
\frac{200}{0.9}(32k\log(4k)/D_0)^{3/2}<k/24 .
```

Only regular slots are counted so each possible common neighbour costs one. We still have mass at least $k/12$ of good slots on one shore.

Call that shore the rows. Demand that at every good row at least $\theta$ of its unit supply use noncheap contacts. Use the ordinary bipartite flow network with such a row split into a part of size $\theta$ with restricted exits and a part of size $1-\theta$ with unrestricted exits. For any column set B, the demand restricted to its complement must not exceed $W-|B|$. This includes all rows R having no allowed contact into B, and $\theta$ times the number of good rows outside R having only cheap contacts into B. These are all the tests, by the weighted Hall or flow criterion.

The latter good rows are regular and give distinct physical sites outside X of [the restricted-exit estimate](#counting-rows-with-restricted-exits). Each has at most b neighbours in X, since one additional adjacency may be blocked by T. Every neighbouring column site on the induced matching in X has just one selected slot there. Its T partner is in R, so the adjacency to the good row is allowed and cheap. Thus if more than $D_0$ of these good rows have that neighbour it is high. By the discard rule there are at most two such physical neighbours at each good row. For the [joint cancellation rule](#cancelling-two-popular-coordinates) all its high incidences are cheap and have positive common mass. Its bound (C.5) shows that $\theta$ times the number of these rows is at most $W-|B|-|R|$. This proves feasibility.

Each noncheap contact at a good row earns at least $m_v/100$. Thus the expected reward is at least $\theta k/1200$. Decompose the unit table into perfect assignments and take one at least as good. Minimax now gives a single table with crossing value at least

```math
\theta k/1200 \ge 2^{-102} k^{2/3}/\log^8(4k).
```

For $k=1$ include singletons too, or use that their cut always has value one.

**Large scales.** The [floor](#a-common-lower-bound-on-available-contacts) already gives $r/(10^8 n^4)$ on $T$-closed cuts. For cuts with $r\le N/32$ use the same table. Project all slots of the smaller side to a set A of sites. The cube has at least $5|A|$ edges leaving A by the elementary edge bound. Use one selected slot at each site to realize the exits. At most $|A|$ can be lost to the excluded axis, and at most $|A|$ to T. Thus at least $3|A|\ge r$ get the floor.

For $n<2^{21}$ this alone suffices for the theorem. Otherwise take a mixture. Give the size-range tables for $k=2^j\le(10^9 n^4)^3$, $j\ge0$, mass $1/(4(j+2)^2)$ each. Give the floor the remaining mass, over $1/2$. The b constraint holds since $1+512(92+12\log n)\le n/4$ from $2^{21}$ onward. Thus for $2k\le r\le4k$ the contribution of the table for k gives the first inequality in (D.1). Beyond these sizes the floor suffices since $r^{1/3}>10^9n^4$. ∎

[Back to the two-scale argument](#combining-the-two-scales) · [Contents](#contents)

## Appendix E. Resistance and spectral rounding

[Effective resistance inside the pieces](#effective-resistance-inside-the-pieces) · [Rounding by vector partitions](#rounding-by-vector-partitions)

### Effective resistance inside the pieces

Take a weighted graph with at most $2N$ vertices, weighted degrees at most one. Let $T$ be a perfect pairing on the vertices. Use $0<c\le1$. Assume every nonempty proper cut of smaller side r has weight at least $c r^{3/5}$ if $r\le N/32$ or if the cut is $T$-closed. For weights $f$ we use the quadratic form

```math
E_f(g)=\sum_{uv} f_{uv}(g(u)-g(v))^2
```

where each edge occurs once.

**Conclusion.** One can delete edges of total weight at most $c/4$ so the remaining pieces have effective resistance diameter at most $\beta=(2^{20}/c)^2$. Their union with T is connected. On every cut covered by the hypothesis the remaining weight is at least $(c/2)r^{3/5}$.

While a current piece has a nontrivial internal cut of weight below $c/256$, split that piece there, discarding its crossing edges. The process cannot make 65 pieces. Some piece then has at most $N/32$ vertices while its whole original boundary is lost among at most 64 cuts, impossible. Thus the total weight lost is at most $c/4$. No nonempty proper $T$-closed cut can have lost all its edges, proving connectivity after including T. Every final piece is connected on its positive edges, has internal minimum cut at least $c/256$ unless a singleton, and still has internal boundary at least $(c/2)i^{3/5}$ on every set of size $i\le N/32$ within it. A nonempty final piece cannot itself be this small.

**Resistance.** Work inside a piece and take $E_f(g)\le1$, using the remaining weights. If g is nonnegative supported on at most $N/32$ vertices, order its values decreasing as $g_1,g_2,\ldots$ padding by zeros. For dyadic i up to the support size truncate g between $g_{2i}$ and $g_i$. Energy cannot increase. Integrating the boundaries of its level sets and then using Cauchy gives

```math
(c/2)i^{3/5}(g_i-g_{2i}) \le \sqrt{2i}.
```

Indeed the sum of edge weights times the absolute differences of the truncated function is that integral over the stated interval. Edges where it changes are incident with at most $2i$ higher vertices and the degrees are at most one. Summing the geometric series gives $g_1\le 64/c$. This is where the strict gain over exponent $1/2$ is used.

For arbitrary g of range R, subdivide the interval of values into 256 equal subintervals. Some open subinterval $(a,b)$ has at most $N/32$ preimages. Use the nonnegative tent $\max(0,\min(g-a,b-g))$, still of energy at most one. If any value of g lies in the central half of the subinterval, $R/1024\le64/c$. If none does and $R>0$, the two sides of the gap give an internal cut across which every difference is at least $R/512$, whence $(c/256)(R/512)^2\le1$. Both alternatives give $R^2\le\beta$. By homogeneity,

```math
(g(u)-g(v))^2\le\beta E_f(g)
```

for every two vertices of the piece. This is the claimed effective resistance bound, equivalently the squared norm bound on the ordinary incidence vector after inverse-square-root Laplacian scaling on the space perpendicular to constants. ∎

### Rounding by vector partitions

We use [Marcus, Spielman and Srivastava, *Interlacing Families II*, Corollary 1.5](https://arxiv.org/pdf/1306.3969) in the two-class form below. Write $g$ for the restriction of the table to the final pieces. The [main proof](#preserving-the-surplus-in-an-integer-list) specifies the target relative error $\eta$ and the final scale $D$.

Work within one piece, suppressing the constants in the Laplacian space. Begin at a large dyadic scale $2^J>D$ by rounding $2^J g_e$ up to an integer for each positive edge e, leaving zero edges absent. There are only finitely many positive weights, so we may take J large enough that this changes the quadratic form by a factor between 1 and $1+\eta/10$. Treat parallel copies as separate. The Laplacian at scale $2^j$ will be denoted by B. Maintain that B lies between $2^{j-1}$ and $2^{j+1}$ times the piece Laplacian. This holds initially. The product estimate in the main proof justifies it throughout.

For every current edge copy apply $B^{-1/2}$ to its ordinary signed endpoint difference vector, giving vectors u with $\sum u u^\top=I$ on that space. Their squared norms are at most $\delta_j=\beta/2^{j-1}$ by the resistance estimate and the maintained lower bound. By the cited MSS corollary (real is a special case) the family can be partitioned into two classes so the sum of outer products in **each** has operator norm at most

```math
(1/\sqrt2+\sqrt{\delta_j})^2 .
```

Subtract the other class from I for the corresponding lower bound. Keep one class. Upon undoing the scaling its Laplacian lies between $(1-\epsilon_j)B/2$ and $(1+\epsilon_j)B/2$ where

```math
\epsilon_j=2\sqrt{2\delta_j}+2\delta_j .
```

The [geometric error estimate](#preserving-the-surplus-in-an-integer-list) in the main proof justifies the maintained bounds and gives the required form approximation on summing over pieces.

#### Filling the remaining degrees

Let $d_0$ dominate the degree at every slot and suppose each cut of the chosen multigraph $P$ is at most $d_0$ times the corresponding cut of the initial unit-margin table $f$. For rows $R$ and columns $B$ with no allowed edge between them, test the cut $R\cup\bar B$. This gives

```math
P(\bar R,\bar B)\le d_0 f(\bar R,\bar B)=d_0(W-|R|-|B|).
```

Equivalently the sum of the residual degrees $d_0-\deg_P$ on $R$ and $B$ is at most $d_0W-|P|$, the total residual demand on either shore. These are exactly the bipartite flow inequalities. Integral flow completes the multigraph, and successive applications of Hall's theorem split it into $d_0$ perfect matchings.

[Back to the rounding argument](#preserving-the-surplus-in-an-integer-list) · [Contents](#contents)

## Appendix F. Strict cuts in the finite initial range

### The all-axis average

**Claim.** For each $n\ge5$ and each maximal matching $M$ there is a rational full weighting x satisfying the usual degree and mark conditions and having **strictly** more than two on every nontrivial cut except when one side is a singleton or a marked pair. No uniform constant is asserted here.

If M is perfect put $1/(n-1)$ on all unmarked edges. An unmarked pair of sites has strict surplus, and at smaller size $3\le r\le2^{n-1}$ the ordinary boundary is at least $r(n-\log_2 r)>2(n-1)$ by the cube edge bound and concavity (check the endpoints). Now suppose M is not perfect.

Use the [fractional extension](fractional-extension.md) with the following change. At each step average uniformly over choices of a bit i. Over the tags obtained by forgetting i, the marks run from even lifts to odd lifts and so form a partial permutation. Its cells are paths including singletons, and cycles including loops. Form $D_i$ by using both horizontal rails along each path and the two end rungs, and by using the marks and every rung on each cycle. Allow a double rung on a singleton or loop. If there is just one cell take $D_i$ itself. Otherwise average $D_i$ with the sum of the recursively obtained weightings in the halves (requiring horizontal marks only). Dimension two uses the square. When there are at least two cells the same cut proof works for every axis, since it uses only that each circuit meets both halves and there are at least two circuits. A single cell gives a Hamilton cycle directly. The average is rational and every unmarked edge has positive weight. Indeed if one endpoint is uncovered, choosing the edge direction puts the rung at a path end or singleton. Otherwise first choose the direction of a mark at an endpoint. This gives multiple cells and in the corresponding recursive half the endpoint is uncovered. The square base case also gives positive weight.

**When can a first choice be exceptional?** One cell requires that i have no mark (a loop separates). Also every other direction has a mark, since otherwise even the tag graph disconnects. Thus at most one direction has just one cell. This assertion holds for the recursive inputs as well.

Let X be the smaller side of a cut of weight two, with at least three sites. For a first bit i where X meets both halves and there are at least two cells, both halves split and the horizontal sum contributes at least four. Thus $D_i$ cannot cross X. Every cell contains both lifts of each of its tags, so X is invariant under i, and no mark leaves X. Apart from at most one direction, every bit varying on X has this property. This forces X to be a subcube. After fixing the constant bits, at most one bit is left outside the invariance directions, and both its values occur if it varies. In particular X has dimension at least two and at least one invariant direction with multiple cells.

If X is a half, its defining bit q has no marks. In any restriction by fixing other bits, every first choice $i\ne q$ has at least two cells because q is still unused. Tightness on q therefore requires tightness in both recursive halves. Fix all but q and two other coordinates. There is some such three-cube with at most one mark. Indeed a uniform choice of the other two bits and the fixing values retains on average

```math
|M|\frac{2}{n-1}\frac{1}{2^{n-3}} < \frac{8}{n-1}\le2
```

marks. On that three-cube $D_q$ crosses at least six times by the path and singleton rule. This contradicts the required tightness.

Otherwise take any external bit q of X. The horizontal sum if used contributes at least two on X, while $D_q$ contributes at least two since each of its circuits visits both q-halves. Tightness requires $D_q$ to contribute just two even if it is the only term. Its restriction to X is therefore a single spanning path. This path lies in a path cell, as cycle cells give at most two consecutive vertices on the same side. Some internal bit i of X occurs on it at least twice since $2^{\dim X}-1>\dim X$. It is a bit of a mark (both rails come from marks) and so is a multiple-cell choice at the first step.

Choose i first and q next in the recursion. In each i-half the new q-projection is the old one restricted to that half of the tags, retaining only arcs with both ends there. On the tags of our path this only cuts the old rails, adding at most q-rungs, none internal to X. At least three pieces therefore remain across the two slices, so at least one slice has at least two pieces. Its new $D_q$ has at least four crossings. This slice is a proper subset of one q-half by the codimension assumption, so its horizontal sum if used has at least two crossings. We have strict surplus in a positive-weight recursive choice, a contradiction.

Finally for two sites that are adjacent but not marked together, one site is covered by maximality. There is a different unmarked edge incident there, of positive weight, so their own edge has weight strictly less than one. Nonadjacent pairs are automatic. This proves the claim. $\square$

The dimension qualification is real for an absolute strict margin in all cases. For instance in dimension three with all four parallel marks the other two directions share only four free units in total, so the two half cuts cannot both exceed two.

[Back to the finite initial interval](#finite-initial-interval) · [Contents](#contents)
