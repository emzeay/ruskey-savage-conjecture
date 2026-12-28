# Near-perfect matchings from dimension 1,000

**Theorem 1.** Let $n\ge 1000$. Every matching of $Q_n$ leaving at most $2^{n/2}$ vertices uncovered in each parity class extends to a Hamilton cycle of $Q_n$. The uncovered vertices may be arbitrarily clustered.

The same conclusion holds for disjoint prescribed pairs of vertices, even nonedges, if the numbers of uncovered even and odd vertices are equal and each is at most $2^{n/2}$. In this version the cycle uses only cube edges in addition to the prescribed pairs. The parity condition is necessary because the additional edges must supply equal total degree on both shores.

**Theorem 2 (arbitrary pairings after duplication).** Let $n\ge 1000$ and let $H$ be an independent set in $Q_n$ with equally many vertices of each parity, at most $2^{n/2}$ of each. Replace each vertex of $H$ by two copies, each adjacent to all the original neighbours. Leave every other vertex single. We call an original cube vertex a *site* and a vertex of the enlarged graph a *slot*. Thus a site in $H$ has two slots and every other site has one. Both slots at a doubled site inherit its parity. For any perfect pairing $P$ of the slots there is a perfect matching of ordinary adjacencies between slots whose union with $P$ is one alternating Hamilton cycle.

**Deduction of Theorem 1.** Add cube edges between uncovered sites greedily until those left form an independent set $H$. Each addition reduces both counts by one. Apply Theorem 2 with the augmented prescription and the pairs of copies at each remaining uncovered site. Contract each pair of copies in the resulting cycle. Each site now occurs exactly once. All steps other than the initial prescription are cube edges. $\square$

## Contents

- [Comparison with the earlier near-perfect theorem](#comparison-with-the-earlier-near-perfect-theorem)
- [Proof of Theorem 2](#proof-of-theorem-2)
- [1. Keep one pairing throughout](#1-keep-one-pairing-throughout)
- [2. Retire all doubles without preselecting clear territory](#2-retire-all-doubles-without-preselecting-clear-territory)
- [3. The actual residual board](#3-the-actual-residual-board)
- [4. Pay both signs, using no more than two visits per cell](#4-pay-both-signs-using-no-more-than-two-visits-per-cell)
- [5. Finish with one circle](#5-finish-with-one-circle)

- [Appendix A. Dispersing the traffic while preserving expansion](#appendix-a-dispersing-the-traffic-while-preserving-expansion)
- [Appendix B. Completing a 112-dimensional cell](#appendix-b-completing-a-112-dimensional-cell)

## Comparison with the earlier near-perfect theorem

For ordinary cube matchings, the [earlier theorem](https://github.com/emzeay/near-perfect-hypercube-matchings#statement) allows up to $2^{n-n^{1-\varepsilon}}$ uncovered vertices per parity for some absolute $0<\varepsilon<1$ and all sufficiently large $n$. That allowance eventually exceeds $2^{n/2}$. Theorem 1 gives an explicit starting dimension of 1,000 and also handles balanced prescriptions containing nonedges.

For the arbitrary pairings of Theorem 2, [Theorem 7 of the earlier manuscript](https://github.com/emzeay/near-perfect-hypercube-matchings/blob/c6a4061ac98329ce18a500118fdb699ad3ad3407/proof.pdf) applies with no deletions when $n\ge64r+256$, where $r$ counts doubled sites per parity. At $n=1000$ that condition allows $r\le11$. Theorem 2 allows $r\le2^{500}$.

## Proof of Theorem 2

The construction uses the following three ideas.

1. Set aside cells containing doubled vertices. Cover these cells by paths and send their ends to neighbouring cells. A [neighbourhood estimate](#appendix-a-dispersing-the-traffic-while-preserving-expansion) keeps enough space available even when the doubles concentrate in one region.
2. Match up the missing even and odd slots by routes passing through cells where no direction is nearly saturated. A cell has at most two visits. This bounds the number of missing slots there independently of $n$.
3. Join the cells first with temporary internal pairs. Replace them one cell at a time using a [local completion lemma](#appendix-b-completing-a-112-dimensional-cell) that works against the actual pairing induced by the rest of the cycle.

Call an ordinary edge used to supplement $P$ a *contact*. We use [Fink's perfect-pairing theorem](https://arxiv.org/html/2401.01769v2#S1.SS1) on intact cubes of dimension at least two. It gives a perfect matching of cube edges completing any perfect pairing, including nonedges, to one alternating cycle.

## 1. Keep one pairing throughout

Call the shores $E$ and $O$ by physical parity. A bit string is even if its Hamming weight is even. A rung along a coordinate joins two strings differing only in that coordinate. A test means the current perfect pairing of live slots. A cap is a temporary pair used to complete a local pairing. Installing any contact between ends that are not current test mates replaces their test pairs by a pair on the other two ends. A simultaneous installation is valid if with the test it makes only paths. Compress those paths, using their two ends for the new test. A circuit on the new board then expands to one circuit on the old board. A vertex quantity always refers to slots unless a physical site or a label is specified.

Write $h=|H|$ for the total number of doubled sites across both shores. If $h=0$, apply Fink’s pairing theorem. Otherwise use $b=112$, $t=\lceil\log_2(2n)\rceil$ and $\sigma$ as follows. A phase consists of parallel rungs of a fixed bit value at the E end. Count only original P pairs between singles, as a fraction of a full phase. If any phase exceeds .70, split on its axis q into two regions and take $\sigma=1$. Otherwise use the entire cube as one region, $\sigma=0$. In the split case at least .70 of a shore in each region is paired across regions. Thus each regional phase has fraction at most .60 since it uses half the shore. In either case the fraction is at most .70.

Use the same $b$ inner bits in all regions, $t$ more bits as a buffer and $d=n-b-t-\sigma$ base bits. The $Q_b$ cells are indexed within each region by $m=d+t$ address bits. The inner bits give a site its *label*. Two cells are neighbours if they lie in the same region and differ in one address bit, or if they have the same address on opposite sides of the split along $q$. Sites with the same label in neighbouring cells are *mirrors*. A crossing between mirrors changes just one bit and so is a cube edge. Every slot at one site is adjacent to every slot at its mirror.

Retiring a base vertex always processes all buffer values and both regions if present. We can choose the $b$ inner coordinates so that in each region at least .30 of its cells have all inner phase fractions below .98. In the split case every cell with a phase of fraction at least .98 uses at least .49 of that cell's relevant shore internally (there is only one shore of interest in the region, so count its sites in such pairs). This excludes at most $.30/.49$ of its cells. Without split, uniformly choose the b bits. The expected fraction of all vertices already in pairs internal to cells by a cube edge is at most $b/n$. A bad cell uses at least .49 of its sites in these pairs. Hence the expected bad fraction is below .23. Nonordinary test pairs play no role in these counts.

## 2. Retire all doubles without preselecting clear territory

Let $D_0$ be the set of projections of the $h$ doubled sites onto the base bits. Apply the [growth lemma](#appendix-a-dispersing-the-traffic-while-preserving-expansion) with $L=1000n^2h$, so $D=D_0\cup A$ has size at most $2h$. Use its five offers from A (possibly into D) and three from each member of $D-A$ (outside D). These choices precede the split payments. An offer always uses the same buffer, region and inner label across a base edge.

**Balance the split.** With a split let a be the E excess of doubles in the first region, equal to the O excess in the other, naming the two regions accordingly. There are $2a+e$ candidates for a q-crossing, one for each E double in the first or O double in the second, where e is the number of doubles of the two remaining kinds. Indeed a double meets a single across q by independence, and the candidates are disjoint in physical sites. We need exactly a crossings. Only the single ends create omissions, all in $D_0$. All removed singles in a given region are on the same physical shore.

Group those single ends lying in the offer set of a common sender cell and at one inner label. This is a partition after making unoffered ends singletons, since recipients are not shared. Only senders over A can have such groups. In a group of size $g\le5$, take at most three crossings, reduced to two if the sending label there was originally double. Such a double is one of the e other kinds, because it is in the sending region and opposite the affected singles in parity. Different reduced groups charge distinct such doubles. Thus the ordinary allowance covers at least $g/2$ candidates and a reduced one covers at least $(g-1)/2$, even after capping at g. The total allowance is at least a. Install exactly a, always choosing a copy different from the test mate of the facing single. This works successively since both copies at that site are available. The two regions are now each balanced in their total slot counts. The total number of defects (doubles plus omissions) remains h, all over $D_0$.

**Retire D.** Take a topological order of its offers restricted to D. At each cell pad to a cube using one primary slot at each nonempty site and a dummy at each omission. Retain all test pairs among the primaries, pairing the other positions arbitrarily by caps. When there is a double, a choice making at least one cap is possible. If all primaries pair together, change one chosen copy and its old mate is no longer paired to a primary. Dummies also require a cap. Take a Fink companion in the padded cube. Delete contacts at dummies. If there was a cap, no circuit with the actual test can remain, since that circuit would already have been separate in the companion. Compress. If the cell had u omissions and v doubles there are at most $u+v$ still live slots (exits), at most two per label. This counts the v extra copies and at most one live neighbour per dummy. A cell having no cap was intact with all pairs internal. Cut one edge of its companion before installing the others, leaving **two gratuitous exits of opposite parity**.

Send every exit to a mirror in an offered cell. At a sender over A, at least two of the five offers at a label have a surviving slot, at least three if that sending label started double. On $D-A$ all three are available. Indeed no recipient has been retired, no other sender can use it, and the only possible prior losses are the grouped q-payments. Thus even a repeated exit label can avoid its current test mate and any earlier use at that same label. Use distinct recipients for the two gratuitous exits, sending the possibly restricted parity first. The other parity has suffered no losses to the split. Every installation preserves the forest. At most one slot per label in a recipient is consumed.

Charge a packet of p arrivals $(p-1)_+$. A cell with g initial post-split defects and p arrivals has at most $g+p$ defects when processed. The total charge leaving it is at most $g+(p-1)_+$ by the exit bound and uniqueness of the sender per recipient, also for a gratuitous pair by the distinct-recipient rule. Consequently at the end of this pass the sum of charges on surviving cells is at most h. These cells have only omissions.

**Finish thinning.** Whenever an unretired occupied base vertex has a cell with at least two omissions, retire the whole base vertex using three new children from growth. The same padded responses have no repeated exit label. Give any pair of gratuitous exits distinct children again. If there are at least two exits, the first two can always go to distinct children, since each needs only avoid its current mate and the second can also avoid the first child. Thus processing a cell with $p\ge2$ omissions leaves total charge at most $p-2$, also when there is at most one exit. Other cells leave no charge. Each base retirement strictly decreases the total charge. At most h such steps are needed, within the guarantee of growth.

## 3. The actual residual board

Write T for the at most $3h$ retired base vertices and W for the at most $11h$ occupied ones. Each region now has surviving addresses

```math
R=(Q_d-T)\square Q_t .
```

There are at most $12nh$ removed addresses per region since $2^t\le4n$. There is at most one omission in each surviving cell and at most $44nh$ in all per region, confined to W. Their signs are balanced in each region, since all local operations after paying for the split remove opposite slots together. The test may have changed substantially.

On this new test every regional phase has fraction at most .71 of the original phase size. In the split case all but a negligible fraction of the original crossing supply survives. At least .09 of the original cells per region are intact with all phase fractions below .99. To check these estimates, an original pair with both ends still present did not change. The number of removed slots in both regions together is at most $24nh2^b+2h+88nh$. At most that many surviving sites can have lost a mate. Counting also changed or removed sites and the missing locations themselves costs less than $100nh2^b$ positions, less than $10^{-6}$ of the regional phase size $2^{m+b-2}$ since $m\ge n-113$, $h\le2^{n/2+1}$. An intact cell can have a phase fraction increased by .01 only at a cost of at least $.01\cdot2^{b-2}$ changes in it. The estimates follow from §1, also discarding all nonintact cells.

## 4. Pay both signs, using no more than two visits per cell

Freeze the phase counts for routing at the actual residual pairing obtained in Section 3. A reset cell is intact with every phase below .99. In any cell a phase with fraction at least $.99$ is *heavy*. All other phases are *light*. For two phases of different axes, each rung of one has exactly one endpoint in the other. They cannot both be heavy since paired edges cannot share endpoints. Block the step $v\to w$ on neighbouring addresses if at least .95 of all $2^{b-1}$ E-to-O mirrors are paired. There is at most one prohibition in and out per address. In each oriented address class (axis and bit value at the tail), prohibited steps are at most $.71/.95<.8$ of the original class by the regional phase bound.

**Small cuts.** In a partition $S,U,Y$ of R with no allowed step from S to Y, suppose $|U|\le44nh$. Put the removed addresses into $U'$ together with U. Then

```math
\min(|S|,|Y|)\le5m|U'|\le 280n^2h .
```

Indeed the S-to-Y edges are a matching. For each oriented axis class, the set of such edges indexed on the other bits has density at most .8. Its edge boundary has size at least a quarter of its size by the cube edge bound $2e(Z)\le|Z|\log_2|Z|$ ($\log_2(1/.8)>1/4$). Translating one crossing across this boundary must put an endpoint in $U'$, since either endpoint retaining an opposite neighbour in a transverse direction would violate the matching property. These charges on edges into $U'$ are distinct, as the non-$U'$ end identifies its unique crossing and the transverse step. Hence at most $4m|U'|$ crossings in all. The smaller side has edge boundary at least its size and at most the crossings plus $m|U'|$, proving the bound.

Let X be the smaller side. Apply the [growth lemma](#appendix-a-dispersing-the-traffic-while-preserving-expansion) on each fixed buffer value to $X$ there, a subset of surviving base vertices of size at most L. There are at least $4|X|$ addresses over the complement of W at base distance at most one from X, with those same buffer values. At most $|X|$ are in X and at most $|X|$ more are on its opposite side by the matching bound. Thus at least $2|X|$ members of U are **unoccupied and have no omission**. In particular R is connected (take U empty at a proposed separation). This argument is the reason to preserve expansion on sets despite arbitrarily shaped retirements.

**Flow.** Take left and right copies of R, capacity one at each vertex in each copy. Use all allowed directed steps within each, and a directed step to the right copy at each reset cell. Put a source contact into the left copy for every O omission and a contact from the right copy to the sink for every E omission, all unit. Let F be the common number. Use the usual two ports for vertex capacity, with unlimited reverse capacity and all intervertex steps unlimited. In a cut of cost less than F, write $S,U,Y$ in each copy for addresses with both ports inside, only the input inside, and neither inside. Then $|U|<F$ in both and the small-cut argument applies. If S were the smaller on the left, all F source contacts would already be paid for by those outside $S\cup U$, by U members with a source, and by the unused U members covering the sources in S. Likewise Y cannot be smaller on the right. The small sides and both U together have size at most $2(280n^2+44n)h<.09\cdot 2^m$. Some reset step must cross the cut, impossible. Integral max flow and removal of cycles give the desired routes. No reverse capacity edge can be used on a simple route. The two copies may each have one visit to the same address, and the imaginary step joining the copies counts as one visit there with no physical payment.

## 5. Finish with one circle

We first choose the actual crossings, then assemble and replace the temporary local pairings.

### Choosing the crossing labels

Each visit uses an incoming O and outgoing E omission, counting the original O or E at a route endpoint. Each real step takes a mirror between an E and O slot. For each heavy phase require **at least one omission per visit** in it. Propagate the value of the heavy-axis bit forwards from the O omission until the reset cell, and backwards from the E omission to that cell. On the forward side, if the known arrival bit is i, the only heavy phase possibly missed uses E-bit i. If it is heavy, require departure bit i. At the next cell with a heavy phase choose the arrival bit to hit one if possible, respecting any conflicting departure restriction first. This determines the needed arrival bit there. The backwards rule is the same with shores interchanged. The two rules cannot conflict at the reset cell because it has no heavy phase. With $Q=2^{b-2}$ each mirror step has at least $.05Q$ candidates excluding omissions and test pairs. With no restriction use the allowed-step threshold, and when restricted at most two bits are prescribed consistently, leaving at least $Q/2$ candidates before exclusions. At least one restriction places a site in a heavy phase, so at most $.01Q$ of these candidates can be paired across the step.

For each light phase request four guards, ordinary rungs missing from the test. There are at least $.01Q-1$ surviving choices per phase. Select the steps and guards jointly without a common endpoint or any two ends paired to one another. For clarity take disjoint lists of length $a=64b$ within each phase or directed interface. There are at most four requests in any such group. Each site belongs to at most $b+4$ listed options, since each cell is visited at most twice. Each option thus conflicts with at most $4(b+4)\le5b$ options through a site or its mate. In independent uniform choices, forbidden specific pairs of choices have probability $a^{-2}$ and dependency at most $10ba$. The symmetric local lemma applies since $e(10ba+1)<a^2$. Thus the step contacts can be installed with all guards together making only paths with the test. Compress the steps and keep the guards as witnesses. The cells have at most two omissions per shore and at most $8b$ guards each. In the split case a crossing test pair with free ends survives since each cell loses at most $16b+4$ more positions including guard ends, negligible compared with the split supply.

### Joining the components

Consider the test compressed through all guards, as a multigraph on cells with edges the resulting pairs of free slots. Every degree is even. Each region has a Gray path through surviving cells. Indeed take a spanning tree of $Q_d-T$. In identical cyclic Gray orders on its $Q_t$ fibres, mark d disjoint edges by base direction ($2^{t-1}\ge d$). Splice for each tree edge across the corresponding two copies of the marked edge. No marked edge is reused, so each splice joins two cycles. Take a path in the resulting cycle.

Scan that path in each region. Whenever consecutive cells are in different components splice them using two aligned crossings. In each cell the nonloop incidences group according to components remaining after deletion of the cell. Each such group has even size. Choose the two inner labels adjacent along an axis other than either heavy axis, available in both cells, avoiding any pair forming a loop or constituting all of a size-two group at either cell. Each label has at most one forbidden mate per cell from these conditions. At most $16b+8$ labels per cell are unavailable including prior splices. The common set has density greater than $3/4$ and induced average degree above $2b/3$ by counting lost edges, so such a pair exists. The two crossings concatenate four distinct paths. They leave every nonloop group still joined to its original cell, hence merge the components without splitting either. This holds even for the last join, and the crossing between regions, when present, suffices for global connectivity. A cell spends at most two such pairs. Each pair has one label in every heavy phase because the two labels agree on the heavy bit and have opposite parity.

### Replacing the temporary pairings

Now a cell has $r\le4$ omissions per shore and at least $r$ omissions in each heavy phase, counting visits and splices. All guards still survive.

A single Euler tour of the compressed graph gives artificial pairings within each cell on unguarded slots. Expand through the guards. Remove the entire local response in one cell, including guards, and trace the rest of this single circle to a perfect pairing of the remaining local sites. It makes no circuit with the local guards, since at least one local artificial edge besides guards was removed. Every light phase has its four guards witnessing any demand of at most four. A heavy phase needs none. Thus [the local lemma](#appendix-b-completing-a-112-dimensional-cell) supplies a physical response keeping one circle. Repeat with the actual induced pairing at each remaining cell. The guards witness availability and need not be used by the new response. Never again change an already physical cell. Expand all suppressed paths.

This proves the theorem. ∎

## Appendix A. Dispersing the traffic while preserving expansion

In the base cube $Q_d$, let $B(S)$ denote its **closed** radius-one neighbourhood and $N(S)$ the union of the ordinary neighbour lists, without adding S itself. They need not be equal. Let $h\ge1$, $L\ge100h$. Assume

* $|N(S)|\ge6|S|$ for $|S|\le h$,
* $|B(S)|\ge5|S|$ for $|S|\le 4L$.

There are two kinds of address. Retiring an address means processing *all* the cells over it. Occupied addresses W include all retired addresses, places set aside for their transmissions, and possibly untouched addresses reserved for bookkeeping. An offer of a recipient is an edge of $Q_d$. For a given family of offers from a sender, several different inner labels can use the same offer, but no other sender can use that recipient.

### Lemma

Let $D_0$ be **any** set of at most h addresses requiring retirement. We may retire a superset D of size at most $2h$ and give each member at least three offers to distinct recipients, every recipient used for at most one offer altogether, as follows.

* A subset A of D has **five** offers apiece. These may point into D, but the directed offers stay acyclic. All offers of $D-A$ go outside D. The latter senders have three offers.
* After this, up to h further currently occupied but not yet retired addresses may be chosen adaptively for retirement. Each may be given three fresh recipients, which are added to W. There are always at most $11h$ occupied addresses.
* At the end, if T is the entire retired set and $X\subseteq Q_d-T$ has size at most L, then

```math
|B(X)\setminus W|\ge4|X|.
```

This also holds throughout after the initial retirements. Occupied but not retired addresses may belong to X.

**Proof.** Minimize

```math
f(S)=|B(S)\setminus D_0|-4|S|,\qquad |S|\le 4L,
```

and call a minimizer A. Since $f(A)\le0$, expansion gives $|A|\le h$. Put $D=A\cup D_0$ and $W_0=B(A)\cup D_0$. Then $|W_0|\le 5h$. For every $X\subseteq Q_d-A$ with $|X|\le 2L$,

```math
|B(X)\setminus W_0|-4|X|= f(A\cup X)-f(A)\ge0.
```

**Pay for the exceptional core first.** Give each member of A six distinct ordinary neighbours by Hall using the first hypothesis on subsets of A. These recipients lie in $W_0$ and can include other senders. The indegrees are at most one. Consequently directed cycles are vertex-disjoint and deleting one edge of each leaves at least five outgoing edges at every sender. Keep five apiece. No other sender will send to $W_0$.

**Pay for everything else online.** Start $W=W_0$. Request three successive children of each member of $D-A$ and the later retired senders, always when that parent already belongs to W. At most $2h$ parents request these children. Record $c_v$ children already given to each $v\notin A$. Maintain for $X\subseteq Q_d-A$, $|X|\le 2L$,

```math
|B(X)\setminus W| \ \ge\ 4|X|-\sum_{v\in X}c_v .
```

A tight X has size at most $|W|\le11h$, by the second expansion hypothesis. To supply one more child at v, union all tight sets avoiding v. This union U is tight by submodularity and still avoids v. Successive unions need only consider two sets of size at most $11h$ at once, so are within the range. Include the empty set. The inequality for $U\cup\{v\}$ gives at least $4-c_v$ elements of $B(v)\setminus (W\cup B(U))$. Each is a true neighbour since v is occupied. Choose any, put it in W and increase $c_v$. No tight set avoiding v is affected, and any set containing v receives the credit. The other inequalities have at least a unit of slack. No new cycle is possible with the fresh recipients, even if those recipients become senders later. The final assertion follows since no member of X there has spent a credit. ∎

**Meaning.** A thick exceptional set can surround senders and terminals. We neither require nor obtain that every address has many neighbours after the initial deletions. The price of the densest part of the original demand is its *whole neighbourhood*, paid once, by minimizing f. In particular the proof does not try to route appending a new clear neighbourhood after every split.

### Cube parameters

For all $n\ge1000$ take $1\le h\le2^{n/2+1}$, $b=112$, $t=\lceil\log_2(2n)\rceil$, $d=n-b-t-\sigma$ with $\sigma\in\{0,1\}$, and $L=1000n^2h$. Then $d\ge .876n$, $d-1\ge .875n$. For $1000\le n\le1024$ use $t=11$ and thereafter $t\le \log_2(2n)+1$. Both expansion hypotheses hold.

We use [Harper's vertex-isoperimetric theorem, e.g. Theorem 8 in Gregor's notes](https://ktiml.mff.cuni.cz/~gregor/hypercube/hypercubes_lec12.pdf#page=4), that the initial segment of simplicial order minimizes $|B(S)|$ at given size. If $|S|\le\binom{k}{r}$ in $Q_k$, this segment lies in weights at most r. Counting upward arcs to each next layer gives

```math
|B(S)|\ge\frac{k-r}{r+1}|S|.
```

Indeed within each layer every occupied vertex has at least $k-r$ upward arcs, and a destination receives at most $r+1$. This weaker form avoids any partial-layer formula.

For open neighbourhoods in $Q_d$, separate S into its two parities and erase the last coordinate, injective on each. On the other parity the open neighbourhood projects to the **closed** neighbourhood in dimension $k=d-1$ (one neighbour flips the erased bit). Their two lifts are disjoint. Take $r=\lfloor(k+1)/7\rfloor-1$. Then $(k-r)/(r+1)\ge6$ and $r/k\ge .1405$ for $k\ge875$. In fact $r\ge(k-12)/7$. The binomial coefficient has binary logarithm at least

```math
kH_2(r/k)-\log_2(k+1)>.5855k-\log_2(k+1)>n/2+1,
```

where $H_2$ is binary entropy. The first bound uses the modal probability at r for $\operatorname{Bin}(k,r/k)$, at least $1/(k+1)$. The last comparison holds at $k=.875n$, $n=1000$, with increasing slack. For closed neighbourhoods take $k=d$ and $r=\lfloor(k+1)/6\rfloor-1$. Here $r/k\ge .16$, the expansion factor is at least five and the analogous lower bound $.634k-\log_2(k+1)$ exceeds $n/2+1+\log_2(4000n^2)$ already at 1,000 and increasingly thereafter. ∎

[Back to Section 2](#2-retire-all-doubles-without-preselecting-clear-territory) · [Contents](#contents)

## Appendix B. Completing a 112-dimensional cell

A phase consists of the edges in one direction with a fixed bit value in that direction at the even endpoint. A companion is a perfect matching of cube edges whose union with the given pairing is one alternating cycle.

**Lemma.** Take $Q_b$, $b=112$, with r omissions on each shore, $1\le r\le4$, no clones and any perfect pairing P of survivors. For every phase J (parallel rungs with fixed bit at the physical even end) whose number of incident omitted vertices is $a_J<r$, suppose $r-a_J$ surviving rungs exist in that phase which, together with P, form no circuit. A coincident pair counts as a circuit. The witnesses for different phases need not be compatible. Then there is an ordinary perfect companion making one alternating circle. At $r=0$ use Fink's pairing theorem.

### Proof

We specialize the proof of [Theorem 7, Sections 4–6 of the near-perfect matching manuscript](https://github.com/emzeay/near-perfect-hypercube-matchings/blob/c6a4061ac98329ce18a500118fdb699ad3ad3407/proof.pdf). The theorem as stated requires $b\ge64r+256$ and cannot be applied directly. Here its doubled set is empty, its deletion set consists of the $2r$ omissions and its signed surplus is $-r$. Thus the phase demand in that proof is exactly $r-a_J$. We use Lemmas 1–6 there with revised size estimates. The two-fault input is [Fink and Mütze, Theorem 12](https://arxiv.org/html/2401.01769v2#S1.SS2).

Partition into rows, with a base of size d bits, and a buffer of $m=b-d$ bits. We can keep $d\le43$, giving row stock exponential in at least 69 bits. The construction first runs with no witness contacts designated. If one phase needs them, the construction restarts including those particular rungs as in Section 6. Use the heavy threshold $2^b/10$ original ordinary pairs along an axis. There are at most five such axes.

#### Choice of coordinates

Include all heavy axes in the base, and separate all terminal labels (omissions) and any designated witness ends, as required in the preparation. There are $2r\le8$ terminals. The at most r witness rungs are along **one already heavy direction**. On the remaining coordinates there are at most $3r$ distinct words among all these labels. At most $3r-1$ more bits separate these words, by refining a nontrivial class one coordinate at a time. This and the heavy axes suffice. Pad up to $d_{\min}=\max(r+2,2+\lceil\log_2(128r)\rceil)\le11$ if needed. At most 16 permanent bits are used. There are no center or relocation steps.

Use the temporary basis and promotions of Section 6 with $B_*=43$, $R_*=8\cdot2^{43}b^2$. Among nonpermanent bits the columns of differences relative to one distinguished label have rank at most $3r-1\le11$ by the same coincidence of the witness ends on all those bits. Reserve a basis, promoting as in that proof when a terminal row has a nearly full internal phase or a nearly full external class along a reserved axis (at most $R_*$ missing). The temporary base is nested. A promotion permanently dedicates one parity of the new terminal row to external pairs on that promoted axis up to $R_*$ exceptions, also in every descendant. For the internal test this follows by taking the half on the terminal's bit value, where the phase occupies one entire parity class except for the exceptions. For the reserved test this is already the test condition. A parity class of more than $4R_*$ labels cannot then trigger either test on another axis. Thus each terminal triggers at most twice, giving at most 16 promotions and $16+11+16=43$ total axes. The argument up to a first excess is valid because at every such bounded stage the row parity size is at least $2^{68}>4R_*$. As usual a reserved promotion takes at most one replacement bit and a previously unreserved promotion needs none. Return the basis subset making the buffer parity constant on the distinguished labels. A final terminal row contains its last temporary row. A nearly full phase internally would have triggered the internal test or, on a returned axis, the reserved test. See Section 6 for the parity restriction argument.

#### Numerical bounds

Write $V=2^d$ for the number of rows and $W=2^{m-1}$ for the number of labels of either parity in a row. The reserve in Lemma 6 of the earlier manuscript (Section 5.2) is

```math
R=(2m-1)\big((V-1)(m+1)+2\big).
```

Here $m\ge69$, so $(V-1)(m+1)+2\le V(m+1)$ and $R\le4Vm^2$. We have $V\ge512r$ and

```math
W/64\ge 2^{62}> R_*+8\cdot2^{43}\ \ge R_*+8V.
```

In particular the earlier coarse check using $b\ge4B_*$ is replaced by the displayed numerical inequality.

#### The possible deficient phase

Apply the phase deficiency argument. With Section 6's blockage threshold $W/64$, a deficient phase gives a direction with at least

```math
(2^{d-2}-3r)(1-1/64)W>2^b/10
```

original pairs. Thus the new heavy threshold still catches every deficiency. The demand in that physical phase is $r-a_J$. In particular, if a second preparation is needed, the witness is on a heavy axis, as required in the choice of coordinates.

To see uniqueness, each deficient direction accounts for all but at most $5\cdot 2^b/512$ labels in a slice of size $2^b/4$, by the same estimate with $V\ge512r$. Two distinct candidate directions are both heavy. Both buffer parity forms therefore omit both directions. Identical buffer forms must agree on their specified value because they agree at any fixed omission. The slices intersect in at least $2^b/16$ labels, more than the combined exceptions. This would force two partners at one label. Opposite phases on one axis have opposite demands.

#### Completion

If a phase is deficient, prepare again with its witnesses. Their projections give distinct interfaces on nonterminal rows. Permitting these interfaces pays the positive demand in the only possible deficient phase. Lemma 3 supplies the required matching on the nonterminal rows. If there was no deficiency, this matching is available immediately. Suppress only the witnesses used on blocked interfaces. They form paths with the given pairing by hypothesis. Every such interface loses one site in each of its two rows, in the same buffer parity as the original omissions. The applications of Lemmas 3, 5 and 6 in Section 6 still go through. In particular $m\ge69$, $R\le4Vm^2$, $R_*>R+V+16r$ and $W/2-W/64>R_*$. In more detail, Lemma 5 chooses the second base matching on all rows with the opposite buffer parity, avoiding blocked interfaces and connecting the components together with the remaining first matching. A blocked interface still has an original crossing pair because suppression changes fewer than $16r$ pairs. Each requested regular interface has more than $W/64-16r-2-1>4V$ available rungs. At a newly punctured row the blocked witness interface had occupied all but at most $W/64$ sites of one parity. A surviving internal half-layer originally missed at least $W/2-W/64$ pairs there. At the other punctured rows the promotions supply the requisite missing pairs. Lemma 6 now realizes both matchings and completes all rows by guarded transfer. Expand the suppressed paths to obtain one ordinary companion. These are all the uses of the large dimension condition in Section 6. ∎

[Back to Section 5](#5-finish-with-one-circle) · [Contents](#contents)
