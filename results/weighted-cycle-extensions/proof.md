# Weighted cycle extensions of matchings in hypercubes

Let $Q_d$ have vertex set $\{0,1\}^d$, with two vertices adjacent when they differ in one bit. A **prescription** $P$ is a matching in the complete graph $K(Q_d)$ on these vertices. An **extension** is a single simple cycle containing every pair in $P$, with all its other edges in $Q_d$. When the prescribed pairs themselves are cube edges, the entire cycle lies in the cube. A **hole** is a vertex not covered by $P$.

**Theorem A (weighted visits).** For $d\ge 2$, assign any nonnegative real weights to the holes $H$. There is an extension $C$ of $P$ with

$$
w(H\cap V(C))\ \ge\ \tfrac12 w(H),
\qquad w(S)=\sum_{x\in S}w(x).
$$

The factor $1/2$ is best possible. For ordinary cube matchings this gives a cycle through more than five sixths of all vertices. For arbitrary prescriptions the sharp uniform guarantee is three quarters.

This is a computer-assisted proof. The [induction](#induction) starts at dimension six. The [finite verification](#finite-verification) explains the reduction used by the [C++20 checker](check.cpp). [Reproduction instructions](#reproduction) and [expected output](expected.txt) are included.

## Consequences

**Visits on each parity.** Use unit weights. Write $u,v$ for the numbers of even and odd holes, and $e,o$ for the numbers visited. Parity means the parity of the sum of the bits. Every covered vertex uses one supplementary incidence and every visited hole two. All supplementary edges join opposite parities. Hence

$$
2e-u=2o-v.
$$

Since $e+o\ge (u+v)/2$, both sides are nonnegative. The same cycle visits at least half the holes of **each** parity.

**Ordinary matchings.** Every matching of $Q_d$ extends to a cycle of length at least

$$
\frac{5d-1}{6d-2}\,2^d > \frac56\,2^d.
$$

Indeed, put $N=2^d$ and greedily enlarge the matching to a maximal cube matching with $m$ edges. Its remaining holes are independent. In each direction transverse to a matched edge, the two translated endpoints are adjacent, so at most one is a hole. Counting incidences between holes and covered vertices gives the classical maximal matching estimate

$$
d(N-2m)\le (d-1)m,\qquad m\ge \frac{dN}{3d-1}.
$$

Apply Theorem A with unit weights to the enlarged matching. The cycle visits at least $2m+(N-2m)/2=N/2+m$ vertices, giving the bound. Every edge added during enlargement was ordinary.

**Arbitrary prescriptions.** Every matching of $K(Q_d)$ has an extension of length at least

$$
\max\left\{\frac{3N}{4},\,\frac{N}{2}+|P|\right\}.
$$

Again enlarge $P$ greedily using only ordinary edges. The remaining holes form an independent set of size at most $N/2$, since the edges of any one direction partition the cube into adjacent pairs. Theorem A misses at most half of these holes, which proves both bounds.

For sharpness, use the example in the introduction of [Fink and Mütze](https://arxiv.org/html/2401.01769v2#S1.SS1). Pair all even vertices among themselves and leave all odd vertices uncovered. Each even vertex uses one supplementary edge and each visited odd vertex uses two. Exactly $N/4$ odd vertices are therefore visited in every extension. This gives equality both for the three-quarters bound and for Theorem A with unit weights. The example uses nonordinary prescriptions.

**A distribution on extensions.** For each fixed $P$ there is a probability distribution on extensions under which every hole is visited with probability at least $1/2$. Conversely, such a distribution implies Theorem A by averaging.

For the forward direction let $K$ be the convex hull of the visit vectors in $\{0,1\}^H$. If $K$ misses $D=[1/2,\infty)^H$, choose a closest pair $p\in K$, $q\in D$, which exists by compactness of $K$ and continuity of projection onto $D$. Then $v=q-p$ is nonzero and nonnegative, supported where $q_i=1/2$. Considering segments in $K$ from $p$ gives, for every $a\in K$,

$$
v\cdot a\le v\cdot p<v\cdot q=\tfrac12\sum_i v_i.
$$

This contradicts Theorem A with weights $v$. A point in the intersection is the desired convex combination.

**Collective coverage.** If $h=|H|>0$, at most $1+\lfloor\log_2 h\rfloor$ extensions of the same prescription jointly visit every vertex. At each step give weight one to unseen holes and zero to all others. At most half the previously unseen holes remain unseen after each step. With no holes one extension suffices.

## Background and proof plan

[Fink and Mütze](https://doi.org/10.1137/24M1670093) prove bounds of $2N/3$ and $N/2$ for ordinary and arbitrary prescriptions respectively (Theorems 6 and 7). Their Lemmas 19 and 20 give the maximal matching estimates used above. [Dvořák, Theorem 8](https://arxiv.org/pdf/1511.06568#page=7) obtains $3N/4$ for arbitrary prescriptions under a quadratic restriction on the number of covered vertices. Here the weighted guarantee applies in every dimension from two onwards without a size restriction. The ordinary conclusion concerns long cycles. It does not prove the Ruskey–Savage conjecture.

We adapt the splitting and avoidance method of [Fink and Mütze, §4](https://arxiv.org/html/2401.01769v2#S4). Split along one coordinate. When the number of crossing pairs is positive and even, we can solve one side and let its paths prescribe the actual connections in the other. An odd number of crossings may require forcing a visit to a hole at the cost of avoiding its neighbour on the other side. We choose an expensive hole so the forced visit pays for this loss. The main issue is keeping both child problems solvable even when a nearly complete set of parallel pairs obstructs the preferred choice.

A **half-layer** in direction $i$ consists of all edges of that direction whose endpoints on a specified side of the cut have a specified parity. The two sides of a coordinate cut are called children. For a hole $z$, condition **(H)** requires that for every half-layer contained in $P$, the side of its cut containing $z$ contains at least one other hole. A full half-layer avoiding $z$ covers the opposite parity on its side and the parity of $z$ on the other side. In particular another hole of the parity of $z$ suffices for (H).

We use two published inputs from [Fink and Mütze, Theorems 5 and 8](https://arxiv.org/html/2401.01769v2#S1.SS1). A perfect prescription has an extension in every dimension at least two. In dimension at least five a prescription avoiding $z$ has an extension avoiding $z$ under (H). Translation sends any $z$ to zero. We use the latter input at the base of the following stronger assertion.

**Theorem B (one forbidden vertex).** Let $d\ge5$. Suppose the holes consist of $z$ and a nonempty independent set $H$ of optional sites, possibly adjacent to $z$. Assume (H). For any nonnegative weights on $H$ there is an extension avoiding $z$ with

$$
2w(H\cap V(C))\ge w(H)-m(H),
\qquad m(S)=\max_{x\in S} w(x),\quad m(\varnothing)=0.
$$

We call the subtracted term the **charge**, measured in twice the weight. Theorem A has zero charge. Forcing a visit to $x$ gives a surplus of $w(x)$ in these units. When the only holes are $z$ and one site of opposite parity, avoiding $z$ forces avoidance of both by the parity count above.

## Induction

We prove A and B together in dimension $d\ge6$, assuming the statements in all applicable smaller dimensions. The finite verification below supplies the base cases.

### Splitting and suppression

**Even split.** Suppose there are $r>0$ crossing pairs with $r$ even. Call their ends ports. Pair the ports on the first side artificially and solve there with these pairs and the original internal prescriptions. Removing the artificial pairs cuts the cycle into disjoint paths. Extend each path at both ends by its original crossing pairs. Shortcut these paths to pairs in the second child, alongside its internal prescriptions. Solve that actual second test and expand the shortcuts. The result is a single simple cycle, since the substituted paths have disjoint interiors outside the second child. All visits made in either child survive.

**Forcing a visit.** If a hole $x$ faces a covered mirror $v=x^i$ across bit $i$ (superscripts denote bit flips), replace the pair $vw$ by $xw$ and forbid $v$. This changes the crossing count by exactly one. Expand $xw$ back to $x,v,w$ afterwards. The new visit to $x$ is guaranteed, and $v$ was absent so simplicity is preserved.

**Adding a crossing.** Let $uv$ be an ordinary crossing between covered vertices with $uv\notin P$. Shorten $P(u),u,v,P(v)$ to a single new prescription $P(u)P(v)$ avoiding $u$ and $v$ thereafter. The crossing count again changes by one in absolute value, as is seen from the sides of the two partners. Expansion is legitimate since both deleted sites were avoided.

We will sometimes retire a whole side with a prescribed crossing at **every site of one parity**, leaving holes, visits and omissions only on the other parity except for explicit deletions. If degrees on the remaining sites can be filled by ordinary edges there, no internal circuit is possible. Every ordinary edge has at least one end with an external prescription. Thus the actual paths can be shortcut onto the other side, just as in an even split.

### Cut geometry

Set $s=2^{d-3}\ge8$. A **template** is a half-layer in a child of any coordinate split, thus of size s. Its **axis** is the direction of its edges. Its **support** is the child. Call it near when at most one edge is missing. In B put $z=0$ and call a template dangerous if its support contains z and it avoids z.

Two templates with different axes in different cuts have at least $s/2\ge4$ common vertices, one per affected edge of either, with one possible exception. To see this, fix both cut bits and impose for each template the equation specifying parity xor its axis bit. The two equations are independent unless the axes are the other cut bits respectively. (There is a remaining free variable not among these at most four coordinates.) The exceptional case means the two templates occupy parity classes of their common quadrant, equal or opposite. For two dangerous templates they are equal, the odd vertices in that quadrant. In a common child two distinct axes yield s shared vertices, and opposite layers of the same axis are disjoint. At an intersection a prescription cannot use both edges, so the numbers of missing edges must sum to at least the number of intersections.

Make the following choice in B.

1. If a dangerous near template exists split in its axis i.
2. Otherwise if a near template exists split in its axis i, preferring a full template.
3. Otherwise take a direction maximizing the number r of crossings.

In A use only rules 2–3. In both settings with independent optional set, $r\ge4$. This is automatic in rules 1–2. For rule 3 let $a,b$ count ordinary and longer prescribed pairs respectively. In B the independent optional holes send $d(2^d-2a-2b-1)$ incidences to covered vertices or $z$. Each ordinary pair sees at most $d-1$ of them by transverse translation, each longer pair at most $2d$, and $z$ at most $d$. Consequently

$$
d(2^d-2)\le(3d-1)a+4db\le(3d-1)(a+2b).
$$

The same bound holds in A without $z$. The total number of crossings summed over all directions is at least $a+2b$. If each direction had at most three, we would have $2^d-2\le3(3d-1)$, impossible for $d\ge6$. In particular if $r=5$ every template lacks at least three edges since $s-2\ge6$.

In B use side 0, containing z, first unless otherwise specified. In the original matching every dangerous template in that child lacks at least two edges, and in rule 1 at least three. This follows by intersection with the selected template for rule 1. In the other rules it is part of the premise.

### Keeping both avoidance tests legal

Here is the port argument used below. Suppose that after the possible suppression there are $r'\ge4$ even crossings. To make the first test safe for B, assume no internal dangerous template is already full. We can pair the ports avoiding all of them. Introduce equal-parity pairs until four remain. The last four can also be paired within parity except in a 3–1 split, when at most one of three final choices can complete a dangerous layer by the intersection count. The same works after prescribing one marker pair if at least four ports still remain and the marker did not complete any such layer.

Suppose also that the second side must use B and its internal pairs alone satisfy (H) for that omission and optional set. Consider all layers which could violate (H) when the second side gets its test. For a direction there is at most one such layer. If a single layer threatens, one missing edge between ports can be forbidden by putting the pair of **preimages** of those ports in the first test. The resulting paths on those ports cannot then pair them, since that path and the artificial link alone would have closed a circuit, with at least one other artificial link left. If at least two of its edges are missing, the marker can be chosen to avoid completing a dangerous layer on the first side (at most one bad first-side pair).

If two or more layers threaten, every vertex on any of them is a port. Indeed an internal edge lying in any one meets every other in a single vertex, making completion of the other impossible. Two such layers cover $3\cdot 2^{d-3}=3s$ vertices. Thus at most $s/2$ internal pairs remain in the first child. Take disjoint markers for all threatening axes. Relative to the omitted vertex of the second child, for each axis j mark the edge between the unit vector of its cyclic predecessor and the sum of those two units, in the $d-1$ child coordinates. These are disjoint and belong to the layers avoiding the omission. There are at most $d-1$ markers. Since $s/2+(d-1)<s$ for $d\ge7$, they create no full layer on the first side in those dimensions. For $d=6$, if at most three markers are needed use $4+3<8$. For four or five markers the union of the threatening layers has at least $2^{d-1}-2^{d-1-4}=30$ vertices, so the first child has at most one internal pair. For the union count use any four axes and impose the four opposite parity-xor equations. These are independent since one of the five coordinates remains free of axis constraints. In all cases at least four ports remain for the first-side pairing.

When $r'=4$ below, it comes from $r=5$, so all templates initially lacked at least three edges. If suppression contributes no new internal edge to the second side it cannot be endangered by adding just two pairs.

### Theorem A in dimension at least six

Fill adjacent holes greedily (these gain their entire weights). The case of no holes follows from Theorem 5 cited above. Split as above. With even crossings use A twice. With odd crossings choose a heaviest hole x overall. Call its side 0. Rename $v=x^i$ as x, possible by independence. In side 1 the new omitted site is v and an odd number of holes of the original H remain. If the internal pairs there already violated (H), a full template K in side 1 would avoid v, with the surviving optional sites all of x's parity on the other side of K's axis j from v. A full template D of axis i must have been chosen. Its support has to be a j-side by the intersection count. On $i=1$ in that quadrant D must occupy the parity opposite K. If D lies on the j-side of x this would cover x in $i=0$. Otherwise D covers every surviving optional hole on $i=1$. Both are impossible. Use B first in side 1 with safe artificial pairs and A in side 0. Thus the charge $m(H_1)$ is paid for by the guaranteed visit to x. Here and below the gain over half the weight at a forced visit is half its weight.

### Theorem B with the main choice of a hole

Apply the three rules with z fixed. With even crossings choose a safe first-side pairing, use B then A. The first-side charge is at most the parent's. With odd crossings let $H_0,H_1$ be the two optional sets, of even and odd size respectively, and first suppose $H_0$ is nonempty. Use a heaviest $x\in H_0$, renaming $v=x^i$ as x. When the two children each get legal B tests, the total charge is at most $w(x)+m(H)$ as needed.

The first child has at most one new internal pair so has no full dangerous layer. Assume temporarily that the second child has no internal violation of (H). For $r'\ge6$ the only possible obstacle to the marker argument is that each child has a threatening layer one short and the preimage of the unique missing second-side edge would complete the first layer. That requires the new internal pair $xP(v)$ on side 0 and an originally two-short dangerous layer there. In rule 1 no such layer exists. In rule 3 no second-side layer was one short. In rule 2 let D be the selected near template of axis i. It intersects each of these two other templates too much unless they both have the direction j of D's supporting cut and take the opposite parity from D on their common quadrant. It follows that the first and second templates use opposite parities for each j-bit (D does). Since the first uses x, the second uses v, contrary to the second layer avoiding v. For $r'=4$ there is no threat on side 1. This proves the step unless the second child is **already** blocked.

### When a full layer blocks the heaviest choice

The internal pairs on side 1 are original pairs, possibly with one removed. As in A, if a full template of axis i was used, there is no blockage. Hence we used rule 1 and the selected dangerous template D in $j=0$ of axis i is missing exactly one edge. By intersection a blocking full layer K must be of axis j on $i=1$. Write the four quadrants

$$
a=(0,0),\quad b=(1,0),\quad c=(0,1),\quad e=(1,1)
$$

in $(i,j)$ order. D joins the odds in a to the evens in b. K joins all odds in b to all evens in e. In particular the holes in $i=1$ are either only evens in b or only odds in e. In the former case one even y in b is a hole, the unique missing D edge being there. In the latter case x must be an odd in a, since v is outside K, on the j-side opposite these optional holes and opposite in parity. Again this is the unique missing D edge.

Try instead the split in j, with at least s prescribed crossings. In side $j=0$ the only possible dangerous template within two of full is D. On $j=1$ a full layer would intersect K too much unless its direction is i, using the odds in e and evens in c. With even crossings in j we can use B and A immediately since D has an uncovered end. With odd crossings, $H\cap\{j=0\}$ has positive even size, so it contains at least one **even u in a** in addition to the unique exceptional hole on D. No other optional vertices are possible there since the other odds in a and evens in b are covered, and all odds in b are covered.

* **Exceptional hole x odd in a.** Keep the i split but use u instead of x. Its mirror in b is odd, so its partner is in e by K. We have added a crossing. Use a safe pairing on $i=0$ and B there. We show an answer in $i=1$ for its actual test with **no charge**. Its omission is $u^i$ odd in b, and all its remaining optional holes are odd in e. Choose a heaviest such hole t, and rename its even mirror in b as t. This forces a visit to t. In b an even and odd vertex are now removed. Every other odd vertex there still has a prescribed crossing to e. Match the remaining sites of b by an ordinary perfect matching (any cube less opposite colours admits one), retire b and apply A on e with optional set $H_1\setminus\{t\}$. This even pays a surplus. The only B charge is on the first side and is covered by $m(H)$.
* **Exceptional hole y even in b.** Use the j split, renaming $u^j$ in c as u. We will spend only the parent's charge for the side $j=1$. In $j=0$ we can serve **any** test on the resulting covered sites with no charge. Indeed the hole y in b can be visited by renaming its odd mirror in a as y. That mirror is covered by independence of the optional set, as the mirror is adjacent to y. Now quadrant $a$ has two sites of opposite parity removed, namely z and the odd mirror. All other odd sites are incident to D and so have a crossing to b. The optional holes in a are even in number and all even. Use a Hamilton cycle on a minus the two removed sites, assign each remaining odd along the cycle to a neighbouring even, giving one contact to each covered even and alternating zero or two contacts to successive optional evens. These choices exist in either phase by reversing the choice of clockwise versus counterclockwise at each optional even. Use the phase giving at least half the optional weight. Retire a. The quadrant b is intact and fully prescribed after shortcutting, so Fink finishes.

  To supply the actual test in the second bullet, first solve $j=1$ with B omitting $u^j$. If a prior full layer were to threaten (H), it would by intersection be an i-layer using odds in e and evens in c. But then a surviving optional hole in $j=1$ would have to be even in e, impossible since K covers all such sites (the omission is odd in c). Thus it suffices to pair the ports safely there, possible since the crossings numbered at least s originally. No demands were made on the resulting test in $j=0$.

Here are the elementary path facts used above. In $Q_p$ any two opposite colours have a spanning path, by splitting on a differing bit, choosing a rung with end of the appropriate parity and inducting in the halves from dimension one. In $Q_p$ minus any one vertex any two distinct majority-colour sites have a spanning path, from $p=2$ (a path on three vertices). Split on a bit differing at the ends and use a rung from a second majority-colour site of the damaged half. The induction and the intact fact apply on the respective sides. Finally, split $Q_p$ with two missing vertices of opposite colours on a differing coordinate. Choose any two rungs joining the majority sites of the two punctured halves. Connect them by such paths in each half. This gives a Hamilton cycle for $p\ge3$ and in particular a perfect matching.

### Theorem B with all optional holes across the odd cut

In this last case $H_0=\varnothing$. If some $t\in H_1$ is even, rename its odd mirror u as t. The first side has just z and u missing. No internal pair was added there, so use safe artificial pairs and B avoiding z, which necessarily avoids u by parity of supplementary incidences. Use A on the second side.

Otherwise all optional holes are odd in side 1. We adapt case b of the Fink–Mütze argument. Take an odd u in side 0 whose ordinary crossing to $v=u^i$ is not prescribed. Both ends are covered, and at least one such u exists by (H). Make the following choices in order.

1. If side 1 has an internal layer short by at most one, take v at an even endpoint of one of its prescribed edges, preferring a full layer (unique if present since an optional hole exists).
2. Otherwise if side 0 has an internal dangerous layer short by at most two, take u at an odd endpoint of one of its prescribed edges.
3. Otherwise use any such u.

Shorten the new crossing uv as above. Avoid z,u on side 0 (using B on the omission z, with u the sole optional site) and avoid v on side 1. The first charge costs nothing. The second can cost at most $m(H)$.

To justify the tests, initially side 0 lacks at least two edges of any dangerous layer and a new internal edge there can arise only if we did not use rule 1. In that case if a layer short by two was present, u was taken from its prescribed edges. This layer is unique by intersection and because only one layer per direction avoids z. It cannot come closer, since u was removed. Thus the first side is still short by at least two everywhere dangerous. In side 1, by rule 1 we destroy any full layer, and cannot complete a layer by adding an internal edge there. More explicitly all full or one-short layers must be in the same direction, so the new edge through the old partner of v cannot have that direction. The removed sites u,v are distinct and not prescribed to one another. The marker procedure therefore works. When $r'=4$ we have $r=5$, and the presence of even a two-short template in either original child would contradict maximality. A new side-1 internal edge might leave a template two-short. For this last case, if such a template can be completed by two shortcut edges, prescribe exactly their preimage pairing on side 0. It is the only possible threatening template, by intersection. No edge was added on side 0, which was at least three short, so this is safe. This proves both inductive steps. $\square$

## Finite verification

We need Theorem A for dimensions two through five and Theorem B for dimension five. All charges below apply to **twice** the visit weight. An uncharged answer attains the full optional weight in these units. A charged answer may subtract the largest individual weight.

For A, greedily add ordinary edges between adjacent holes until the remaining holes are independent. Each newly covered hole is visited, so the original inequality follows from the reduced one. Perfect prescriptions are covered by Fink and Mütze, Theorem 5. In dimension two, two independent holes are opposite corners. Choose the heavier to form a triangle with the prescribed pair. For B translate $z$ to zero. The number of optional holes is odd. With just one optional site the required lower bound is zero, so Theorem 8 under (H) suffices. The checker covers the remaining cases.

### Cubes up to four

1. For every nonempty independent set H of optional holes in dimension three or four, take no omission in the even-size case, or a single omission z outside H in the odd-size case (only dimension four). Use translations and coordinate permutations to remove symmetries. In particular any z is allowed adjacent to H. Generate every perfect pairing P of the remaining sites V.
2. Generate, independently, every pairing F on V by ordinary edges or two-edge paths via distinct members of H, recording those intermediate visits. This is exhaustive for independent holes. It suffices to branch from the least remaining covered site. P and F form one circle when iterating their product from a fixed site has period $|V|/2$. Each component gives two such orbits on the set of all sites, each orbit having size half the component size. All cases here have at least four covered sites.
3. For a fixed P, two answers with their union of visits covering H give an uncharged answer for **every** weighting, by taking the heavier. Missing at most one site jointly gives a charged answer. The two answers may coincide. The source uses one test for each pairing, in function `answers`. This tests the sufficient rule only. We call a completed pairing **bad** for a mask (omission, H) if it fails the uncharged rule without omission, or the charged rule with omission. A mask with some bad pairing is weak. Generate all labelled copies of the bad pairings. We also record uncharged availability whenever some optional site has the parity of z. Even without that parity condition the charged answers may be useful.
4. Computed outcomes. There is no weak mask in dimension three for A, or dimension four for A. In dimension four with an omission, all weak masks have one or three optional sites, all opposite in parity to the omission. There are four types up to symmetry. We deliberately did not assume (H) in this smaller calculation. If an optional site of the parity of z exists, all such masks serve uncharged except the additional list recorded in `weak2` (a few size-three types). Weakness and uncharged guarantees are used only as sufficient implications.

### Cuts of the five-cube

Normalize by a translation to one of the following two settings. With A put a heaviest hole at zero. With B put z there. Generate all independent optional sets as above, up to coordinate permutations. For B distinguish mixed optional sites, only even optionals, and only odd optionals. When the optional sites are three odds, try all three choices of a distinguished lightest site for each representative. The proof works for every ordering with that choice, including ties.

A split with positive even crossing count after any prescribed renaming suffices if the two half-answers can be combined for the desired total. The split list depends only on the optional mask and the omission, since the parity of the number of crossing pairs in a half is the parity of its number of covered sites.

* With even count, try both child masks as they are, charging at most the single omitted side.
* For A at odd count, rename the mirror of 0 as 0, gaining its weight and paying the charge of the opposite side.
* For B at odd count with some optional sites in the z-half, try renaming the mirror of any such x as x, omitting that mirror. If either half is guaranteed uncharged for all tests this choice can stand alone. Otherwise group the choices on this cut. If they all work, take a heaviest x on the z-side. Its weight pays for the remaining charge there, leaving at most the parent's charge. It is sufficient to test just the standalone choices if there are any. For three odd optional sites we can instead try forcing **either** of the two heavier sites whenever it is on the z-side. Its weight alone pays the required total, so we only need compatible answers. We still require the usual child guarantees in this test.
* For B at odd count where z is alone in its side, we try renaming the mirror of any even optional hole as that hole. This avoids the mirror by parity using the first child with z omitted, the mirror its only optional hole. Its weight for this artificial problem is zero. If all optionals are odd such a cut can simply be left off the list.

The code inverts the renaming to pull child requirements back to the original covered positions, identifying a lifted child slot x with the old mirror. All cut tests and all groupings permit the original P to be arbitrary. A failed group can be witnessed by a failed test in it, even if the possibilities for which test failed are mutually incompatible across weight orderings. Allowing all the possibilities is conservative.

### Exact restrictions sufficient to screen a failed cut

For each weak smaller mask and every proper internal partial pairing g count the number $b(g)$ of **bad** completions. This is implemented by listing proper subsets of each bad pairing and counting occurrences after removal of duplicates. Entries not listed have count zero. If r sites are exposed there are $(r-1)!!$ total completions. These are all possible test pairings of the r ports.

If exactly one side is weak, solve that one first using any good completion, then use the other on the actual shortcut test. Thus positive r and failure would require **all** completions of the weak side bad. The same logic works with both sides strong.

In a double-weak split, compute also $n(g)$, a lower bound on the number of *distinct port pairings achieved by actual internal paths of sufficient weight* for the given g. There are two cases.

* With a single optional hole the ordinary response uses none by parity. Count distinct port pairings from all physical responses with g and no internal circuit.
* With three optional holes, all opposite to z, the response uses exactly one. Any of the heavier two has weight at least half the sum of the two smaller, so suffices. For each possible choice of which site is lightest, count the distinct port pairings using one of the other two. Take the minimum.

In `load` these pairings are found by following the paths of $F\cup g$ starting at the ports. The pairing on the ports is kept only if every covered site was on those paths, and distinct pairings are counted once. Both weak sides in a split use only the **charged** contract. If $n(g_0)>b(g_1)$, we can use one of these actual path systems on side 0 and pass a good test to side 1. The correspondence through prescribed crossing pairs is a bijection on port matchings. Similarly in reverse. If $b(g_0)=0$ and $b(g_1)<(r-1)!!$, use any good completion on side 1 first.

Thus a failed cut is included in the following disjunction.

1. There are no crossings.
2. The entire internal part g on some weak side has all its completions bad.
3. Both sides are weak with $0<b(g_i)<(r-1)!!$, and $n(g_i)\le b(g_{1-i})$ for each i. We need r at least four for this last case.

`search` takes these alternatives in every necessary group. The state is an upper bound on possible partners of each covered vertex. A zero-cut branch forbids cross-part pairs. An actual g branch forces its pairs and forbids further internal pairs on its port set. These are necessary restrictions. A prefix tree in `Tree` accelerates selection of the entries consistent with the current bounds. At a node for a vertex it branches on an internal partner or a port, checking in the latter case that the vertex still has a possible external partner. Entries are checked again at a leaf. The operation of forcing a pair removes the other possibilities at both ends and their reverses.

### Residual pairings

Finally enumerate the remaining candidate P using the possible-partner lists, choosing a least-choice unpaired vertex and all possible still unpaired partners. Discard a B input with a full half-layer separating z from all other holes. No residuals needed direct witnesses except with three, five or seven odd optional holes opposite to z. In these cases it is enough to assign each even site other than z to an ordinary odd neighbour, using each covered odd site once, each selected optional twice and no other optionals. Suppress the selected holes, then check connectedness with P by the orbit test. The program validates incidences and the suppressed pairing. In the three-hole case check for a visit to one of the two heavier sites. Otherwise check for two extensions covering disjoint half-floor sets, which jointly leave at most one site uncovered. A short first pass through reordered lists of assignments is only a speedup. Every success is by explicit witness. Repetition of a residual P on different branches has no bearing on exhaustiveness. This proves the weighted bases if the implementation is correct.

This completes the finite verification. Together with the simultaneous induction it gives Theorems A and B and hence the stated cycle length bounds.

## Reproduction

Run the following from this directory with a C++20 compiler and 32-bit `int`. The [checker](check.cpp) takes no input. Assertions are required and the source rejects `NDEBUG`.

```sh
set -eu
work=$(mktemp -d)
g++ -std=c++20 -O3 -Wall -Wextra -pedantic check.cpp -o "$work/check"
"$work/check" > "$work/actual.txt"
diff -u expected.txt "$work/actual.txt"
tail -1 "$work/actual.txt"
```

The [reference run](expected.txt) exited successfully with `Q5 OK`. The four `bad` counts describe weak four-dimensional masks used in the five-dimensional calculation. They are expected. In the five-dimensional summaries, `mode=0` handles A. Modes 1, 2 and 3 handle B with mixed, even and odd optional sites respectively. In mode 3, `w` counts optional holes. In the other modes, `w=0` means there is no size filter. The `survivors` are calls to the direct witness check, which may count a pairing on multiple branches. For seven, five and three odd optional holes the totals were 5,046, 66,017 and 2,154,019 respectively. All passed.

Reproducing this output checks the finite computation with the same implementation. The general induction and the reduction to those finite tests are mathematical arguments outside the program.
