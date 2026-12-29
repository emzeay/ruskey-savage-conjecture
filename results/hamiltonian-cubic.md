# Hamiltonian cubic extensions and edge-disjoint cycles in large hypercubes

We prove three results for all sufficiently large dimensions. The dimension thresholds here are asymptotic.

* Every spanning collection of vertex-disjoint cycles in $Q_n$ can be augmented by a perfect matching to give a **Hamiltonian cubic graph**. The Hamilton cycle uses one alternating half of the given cycles.
* Every matching in $Q_n$ is covered by the union of **two edge-disjoint Hamilton cycles**.
* Even with a forbidden edge set of bounded maximum degree and sufficiently small density in each direction, **every perfect pairing** of the vertices, including pairs of non-neighbours, can be completed to a single alternating cycle by allowed cube edges.

The first result complements the [connected cubic extension](connected-cubic.md), which starts with an arbitrary matching and works from dimension three. Here we keep an entire given 2-factor and guarantee a Hamilton cycle in the resulting cubic graph. The second result allows the matching to split between two cycles. Neither application assumes a Hamilton extension theorem for arbitrary matchings.

## Contents

- [1. Hamiltonian extensions](#1-hamiltonian-extensions)
- [2. Faults and address regions](#2-faults-and-address-regions)
- [3. Choosing simultaneous operations](#3-choosing-simultaneous-operations)
- [4. Connecting every component](#4-connecting-every-component)
- [5. Crossings between large regions](#5-crossings-between-large-regions)
- [6. Routing the crossings](#6-routing-the-crossings)
- [7. Completing the prescribed colour](#7-completing-the-prescribed-colour)
- [8. Covering an arbitrary matching](#8-covering-an-arbitrary-matching)
- [Appendix A. Packing disjoint faces](#appendix-a-packing-disjoint-faces)
- [Appendix B. A tree with disjoint resources](#appendix-b-a-tree-with-disjoint-resources)

## Proof outline

A *companion* is a perfect matching of ordinary edges added to a prescribed pairing. Call a graph pairing-Hamiltonian (PH) if every perfect pairing of its vertices admits a companion forming a single alternating cycle with it. The prescribed pairs may be nonedges. We count a shared edge as a two-edge circuit when superimposing matchings.

We first handle sparse faults. Pair small cubes into modules by parallel edges and start with all those edges as the companion. Inside a module or across two adjacent modules we can join several components in a single operation. The challenge is to reserve disjoint sets of edges for all the operations. A packing argument first grows small components. A tree argument then joins the resulting large components and leaves room for the exceptions.

For the cubic application one forbidden matching may occupy nearly a whole direction. We find large connected regions, route a bounded number of crossings between them, then apply the preceding construction while protecting those crossings. The proof uses the [finite verification for path prisms](path-prisms/proof.md#reproduction) only for the local operations. The appendices give the two selection lemmas.

## 1. Hamiltonian extensions

A direction contains $2^{n-1}$ edges. All fractions by direction below use this denominator unless a smaller region is explicitly specified. Sections 2–4 establish the sparse-fault result, and Sections 5–7 adapt it to prove the following theorem. Section 8 applies the second corollary to arbitrary matchings.

**Theorem.** Fix $D\ge2,\ 0<\xi<1$. There exists $\zeta>0$ such that for each $\varepsilon>0$, the following holds for all sufficiently large $n$. Let $A,C,E_1,\ldots,E_{D-2}$ be pairwise edge-disjoint ordinary perfect matchings of $Q_n$. In each coordinate direction $C$ uses at most a fraction $1-\xi$ of all edges of that direction, and each $E_i$ at most $\zeta$. No restriction by direction on $A$. There is an ordinary perfect matching $J$, avoiding this entire union $F$, using at most an $\varepsilon$ fraction of any direction, with $A\cup J$ a Hamilton cycle.

**Corollary 1.** Every ordinary simple spanning 2-factor of every sufficiently large cube extends to a **Hamiltonian spanning cubic graph** inside the cube. Indeed colour the factor alternately $A$, $C$. We may ensure the $C$ condition with $\xi=1/10$. If neither colour works, they use more than nine tenths of two distinct directions, say $i$ and $j$. At most a fraction $2/5$ of the $(i,j)$ squares lack any of the two specified $i$ edges in $A$ or two specified $j$ edges in $C$, by counting the missing edges. On the remaining at least $3/5$ of the squares, which are components, reverse the colouring on half of them up to rounding. Each colour now uses at least a quarter of each of $i$, $j$, and either meets the condition. Apply the theorem with $D=2$. The Hamilton cycle uses one alternating half of the given factor.

**Corollary 2.** Given a fixed positive gap $\xi$ in every direction for both disjoint perfect matchings $A$ and $C$, for all sufficiently large $n$ they can be extended simultaneously into two edge-disjoint Hamilton cycles, one for each. Use $D=2$ with output light enough for $D=3$ and then apply the theorem with the roles exchanged, taking the first companion as the extra matching. Both companions can be made arbitrarily light. More generally this works for any fixed number of light matchings together with one colour of fixed gap, by taking the minimum light tolerance for all the finitely many steps and taking each added companion light enough for all subsequent steps. If all colours to avoid are light take any one of them as $C$, choosing the common tolerance at most $1-\xi$.

## 2. Faults and address regions

**Theorem.** For each fixed $D\ge1$ there is $\alpha>0$ with the following property. Given any $\varepsilon>0$, for all sufficiently large $n$, let $B$ consist of ordinary edges of $Q_n$, of maximum degree at most $D$, with at most $\alpha 2^{n-1}$ edges of any one direction. Then for **every** perfect pairing $T$ on the vertices (including nonedges), there is an ordinary perfect matching $J$ avoiding $B$ such that $T$ and $J$ form one alternating Hamilton circle. In addition $J$ may be required to have at most $\varepsilon 2^{n-1}$ edges of any one direction. Only the companion $J$ is subject to the prohibitions.

**Decomposition, no global restriction by direction.** For each fixed $D$ and $n$ sufficiently large, for every such $B$ of maximum degree at most $D$ the vertices admit a partition into a bounded number of regions. Each region has size at least $2^{n-h}$, for $h$ depending only on $D$. The regions can be specified using only boundedly many address bits, the same bits for all regions. Every region is PH on its own allowed edges, meaning every perfect pairing of its vertices has a single-cycle companion there. Any perfect $T$ whose pairs connect the regions after contraction therefore admits a single-circle companion avoiding $B$ on the whole cube. Also in this case the companion can be as light per direction as in the theorem.

In both statements $T$ can more generally be a partition into even classes of size at least two, asking that $J$ connect the classes after contraction. For the regional consequence in that generality use the partition pulled apart into perfect pairs if these pairs can be chosen to connect the regions. For instance, when the incidence multigraph of classes and regions is connected, take each site as an edge joining its class to its region. Every degree is even. An Euler circuit pairs the edges at each class and gives a connected system of pairs between regions.

A directional restriction is necessary in general. If all edges in one direction are forbidden and the prescribed pairs stay within the two halves, no alternating cycle can cross between them.

### Address regions

Parameters in order. Set $r=10,\ k=2^{r+1},\ c=16D,\ j=c2^{2c}$. Use

$$
\beta=2^{-2j-r-10},\qquad h=\lceil D/\beta\rceil,\qquad
\alpha=\min\{\beta 2^{-2h-3},\,2^{-h-2c-8}\}.
$$

We can assume $0<\varepsilon<1$. We take a sufficiently large **constant** number $t$ of label bits with fault fraction at most $\alpha$ in each of these directions. In the unrestricted version such axes exist since the sum of the fractions is at most $D$. The address dimension $d=n-t$ can be arbitrarily large relative to $t$, which is chosen first. Write $w=2^t$.

Keep an address edge when at most $\beta w$ of its $w$ aligned edges are faulty. At most $h$ incident address edges are lost anywhere. Each component $U$ of this graph has at least $2^{d-h}$ addresses by the elementary cube bound $e(S)\le |S|\log_2|S|/2$ for the number of induced edges. For completeness, split the set into halves of sizes $a\le b$ and use induction within each. The crossing adds at most $a$ edges, absorbed by the entropy inequality $H_2(a/(a+b))\ge 2a/(a+b)$ from concavity of binary entropy on $[0,1/2]$, with the empty case immediate. The regions are $U\times Q_t$.

If in some direction any two neighbours belong to different components, the set of such direction-edges in the transversal $(d-1)$-cube has minimum degree at least $d-1-2h$. Indeed a translate staying in one component must have lost at least one of the transverse links at the original ends. Thus at least a fraction $2^{-2h}$ of those address edges cross between components. Every one is missing. This is impossible if the direction has fault fraction at most $\alpha$. In general at most $h2^{2h}$ directions can separate any components, by summing the lost degrees. Hence the assertion about boundedly many bits.

Each $U$ admits a spanning tree of maximum degree at most $2^{h+1}+4$ when $d$ is sufficiently large. Use [Win's theorem, stated here as Theorem 10](https://iuuk.mff.cuni.cz/~koucky/LBCAD/papers/immers.pdf#page=5) that a connected graph $G$ with $c(G-S)\le(k'-2)|S|+2$ for all $S$ has such a tree of maximum degree $k'$. For nonempty $S$, a component of size $m$ after deletion with $m\le 2^{d-h-1}$ sends at least $m(d-h-\log_2 m)\ge d-h$ edges to $S$ (concavity and endpoints). Thus at most $2|S|$ such components and at most $2^{h+1}$ larger ones occur. This proves the claimed bound. The edge bound, direction count and degree bound apply independently of any $T$.

### Starting on one region

We prove the more general even-class assertion inside one region. Denote the test partition there by $T$. Pair up addresses by a matching $K$ so that **all** aligned rungs of $K$ avoid $B$ and none is an entire two-site class of $T$. We call a matching light if its fraction in each direction is at most the specified tolerance. We can require $K$ to be light in each direction as the following explicit construction shows.

Drop the at most $h2^{2h}$ region-determining bits from consideration. Fix a power of two $a\ge 10/\varepsilon$ and split by $\log_2 a$ further bits. In the $a$ slices choose disjoint address palettes of the same size $p$ avoiding all those bits, where $p>((D+1)w)^2$. Inside each $p$-cube of a slice take $K$ avoiding every prohibited direction-edge. At most $(D+1)w$ edges are prohibited at each vertex by the fault and test bounds, so a perfect matching survives. Indeed sign direction $i$ at vertex $x$ by $(-1)^{\sum_{j<i}x_j}$. The resulting matrix between the two parities has Gram matrix $pI$ since the two paths between vertices at distance two contribute opposite signs. The matrix of removed entries has operator norm at most $(D+1)w$ by the absolute row and column sums. Since $(D+1)w<\sqrt p$, the remaining matrix is invertible, and a nonzero term of its determinant supplies the matching. Every $p$-cube belongs to one region or lies outside it. Each slice in the region has the same size. Each direction is used by $K$ on at most a fraction $1/a$ of the rungs. Every $K$ edge is a kept address edge.

Call two paired cells a module. Contract $K$ in the tree of $U$ and keep a tree, choosing one actual link per edge. This tree has bounded maximum degree at most $2(2^{h+1}+4)$. For each link the four addresses, taking the two $K$ edges as well, give a path of four with at most $\beta w$ faulty labels between its middle cells. Every module has $w$ rungs called units, one at each label. Its **local edges** are label adjacencies for which neither of the two corresponding physical edges is faulty. At most $2D$ local edges are lost at any label.

Start $J$ with all the rungs. Initial components, computed with $T$ contracted, have at least two units each. The following operation will be used throughout. A rung is unspent if no previous operation has used it. A rung is unspent if no previous operation has used it. On any set of unspent rungs supporting a PH host, we may join all their components with no losses by changing $J$ on just those endpoints. Indeed each piece after removal of rungs has an even number of released ends, since all classes are even. Pair them within each piece and answer by PH. In particular we can operate on

* any local edge between units (one square),
* a face of dimension at least three within a module with no missing local edges inside it,
* the same $r$-face at both ends of a tree link, with no missing local edges inside it on either side and no faulty middle edge on its labels. These units contain $P_4\square Q_r$ with the required clean edges.

For the last two operations use [the perfect-pairing theorem for path prisms](path-prisms/proof.md#1-perfect-pairings), with a path of two or four cells and face dimension at least three. This is the computer-assisted input to the proof. For a single square, at least one of the two perfect matchings of its sides avoids every pair of any given perfect pairing of its four vertices, giving one circuit.

Every original unit remains within one component after all subsequent operations, so sizes are counted in original units. Only unchanged units are resources. [Section 3](#3-choosing-simultaneous-operations) and [Section 4](#4-connecting-every-component) below complete the argument in one region.

## 3. Choosing simultaneous operations

Write $m$ for the number of original units in this region. Fix $\lambda=10^{-5}$. Split the $t$ axes almost equally into $a$ packets, where $a$ is the number of slices in Section 2. Assign a packet to each module almost equally often, so that no packet is assigned to more than $2/a$ of the modules, possible for $d$ large. Use constants

$$
L=2^\ell\ge \max(2^{20},100 k/\varepsilon),\quad p_0=4^{-k},\quad
0<\eta<\min(\varepsilon/100,\lambda/100,p_0 2^{-2j-r-12}),
\quad 0<\delta<\eta/10.
$$

Fix all these before $t$.

### Lemma

There are changes on disjoint clean $\ell$-faces, each using only axes in that module's packet. Components after the changes are either large (at least $L$ units) or extras (unchanged initial components with fewer than $L$ units). Here and below a label neighbourhood consists of the $t$ neighbours of one label within its module. Label neighbourhoods have at most $\eta t$ units on extras. Among the unspent units of large components are disjoint primary and reserve sets $P$, $R$. Their union covers at least a third of each large component. At every site there are at least $t/6$ neighbours in each of $P$, $R$. For disjoint $I$, $H$ of at least $\lambda t$ label axes each, at least $|I||H|/8$ of the corresponding double flips are in $P$. Neighbours here need only be adjacent in the label cube. A **witness pair** consists of two units of $P$ in the same component or two distinct units of one extra. There is a constant $\theta>0$ independent of $t$, $d$ with the following supplies.

1. For each adjacent label pair with at least $3t/4$ parallel shifts that are local edges, either at least $t/100$ shifts are local edges entirely in $P$ (no common component required), or at least $\theta t$ shifts give witness pairs.
2. For each tree link and any subcube $C$ of labels fixing at most $2j$ bits, either at least $\theta|C|$ aligned labels in $C$ are witness pairs, or at least $\theta|C|$ disjoint $r$-faces inside $C$ are entirely $P$ on both sides and permit the four-cell operation.

### Proof

Partition each initial component into blocks of two with possibly a last singleton. Independently per block put at most one unit in $W$, giving each probability $p=(1-\delta)/2$. Give every remaining unit independently provisional colour $P$ or $R$ fairly. Discard extras from $P$, $R$ at the end. Every initial component of size $u$ has a full block, and at least $\lfloor u/2\rfloor\ge u/3$ nonworking sites.

Use [Appendix A](#appendix-a-packing-disjoint-faces). Tests of failure probability smaller than every inverse polynomial in $t$, involving polynomially many independent variables with each variable in polynomially many tests, can be imposed simultaneously. For individual change bounds $c_i$ the tail at deviation $x$ is at most $2\exp(-\Omega(\min(x/\max c_i,x^2/\sum c_i^2)))$. All constants and polynomial powers may depend on the parameters before $t$.

Require provisional $P$, $R$ counts at least $t/5$ per neighbourhood and $P$ double-flip count at least $|I||H|/5$. Each membership probability is at least $1/4$. Bounded changes on $O(t)$ or $O(t^2)$ blocks give exponentially small failure in $t$ or $t^2$. Group the at most $3^t$ double-flip tests at one site as one event. At most $\eta t/2$ neighbours should be on initial components of size below $L$ missed entirely by $W$. Failure is exponentially unlikely since each such component is missed with probability at most $\delta$, contributes fewer than $L$ and uses independent variables.

Two units of one block are mates. Nonmates have provisional double-$P$ probability at least $1/16$. At a pair of mates in a component already of size at least $L$, call a blank block and two $P$ choices a success, of probability $\delta/4$. In one of size below $L$ take the event the whole component has no $W$, probability at least $\delta^L$. This forces an extra regardless of the packing. In a list of $q$ disjoint mate pairs at least $\delta^L q/2$ successes can be required with failure probability $\exp(-\Omega(q))$, using independent blocks for large components and independent whole small components. Each success gives a witness pair at the end.

For assertion 1, if at least $t/3$ shifted local pairs are nonmates, require at least $t/70$ of the shifted local pairs provisionally double $P$, by bounded differences. Otherwise require at least $\delta^L t/6$ successes on local mate pairs. Later discards cost at most $2\eta t$ in the first case and nothing in the second.

#### Link tests

If at least $2^{-r-4}|C|$ aligned pairs are mates, apply the success test above in batches of between $t^2$ and $2t^2$ disjoint pairs. The whole list is exponentially large in $t$. This gives assertion 2 with constant $\delta^L 2^{-r-5}$.

Otherwise a random $r$-face within $C$ contains a same-label block conflict with probability at most $2^r2^{-r-4}$. The probability of a faulty middle edge is at most $2^r\beta 2^{2j}$. Blockmates at different labels or missing local edges in either module cost $O_{r,D}(1/(t-2j))$, since each label has at most $4D+2$ conflicting labels and conditional on containing one label the face contains any given different label with probability at most $r/(t-2j)$. Thus over half the faces qualify. Average over their axes to get a fixed disjoint list of at least $2^{-r-1}|C|$ qualifying faces. Each involves distinct blocks, so all $k$ units are provisionally $P$ with probability at least $p_0$. In batches as above require a $p_0/2$ fraction of successes, at failure probability $\exp(-\Omega(t^2))$ since each block affects at most two trials. At most $2\eta 2^t$ faces can be lost on discarding extras, since summing neighbourhood bounds gives at most $\eta 2^t$ extra sites per module. At least $p_0 2^{-r-3}|C|$ faces remain. Choose $\theta$ below the positive constants obtained in both assertions.

There are only $O_j(t^{2j})$ such $C$ per link. For fixed link and $C$ each site enters at most one batch. A block or a small component has bounded size and each module meets boundedly many links. Thus even counting whole-component variables for successes, incidences stay polynomial.

#### Packing

Also impose tests on the $\ell$-faces inside the allotted packet at each module. Take only faces with no local edges missing, with all units in distinct blocks and no two in one initial component of size below $L$. At any unit $x$ these restrictions cost $O_{D,L}(t^{\ell-1})$ faces. For a conflicting pair take its nearer member at distance $h$ from $x$, breaking ties arbitrarily. There are $O(t^h)$ possibilities, each with a bounded number of partners using at least one additional axis, hence $O(t^{\ell-h-1})$ extensions. Require at $x$ that

$$
\left(p^{L-1}/(\ell!\,a^\ell)+o(1)\right)t^\ell
$$

remaining faces have every **other** unit working. This holds in expectation by block independence. A block changes at most $O_L(t^{\ell-1})$ terms by codegree. The sum of the bounds is $O_L(t^\ell)$ by counting incidences. Deviation $t^{\ell-1/4}$ thus has failure probability $\exp(-\Omega_L(\sqrt t))$. Each test away from the links involves a bounded radius in one module and at most $L$ sites per component counted together. This gives the required polynomial incidences. Apply the local rules jointly.

The eligible faces fully in $W$ now have the indicated common leading degree on $W$. Use [Appendix A](#appendix-a-packing-disjoint-faces) with a list at each $x$ consisting of all units of small initial components meeting its neighbourhood. Each list has size at most $Lt$ and each unit is on at most $Lt$ lists. The proof uses only the degree, codegree and list incidence estimates, so works unchanged on the disjoint union of label cubes. Leave at most $\eta t/(2L)$ $W$ units unpacked on each list. Operate on the disjoint packed faces. A component touched becomes large, since each face meets an already large component or $L$ distinct initial components. An untouched small component with a working unit charges an unpacked unit on every relevant list, contributing fewer than $L$ neighbours there. Including the earlier allowance for misses proves the bound on extras. Removing extras from $P$, $R$ costs at most $|I|\eta t$ double flips by counting from the first neighbours, sufficient for the stated bounds. ∎

## 4. Connecting every component

### Reserving attachments

Assign each extra one site in $R$ at a local edge away from a chosen unit of the extra, with no $R$ site used twice and with at most $\lfloor u/12\rfloor$ assignments to any large component of $u$ units. Indeed distribute its unit demand uniformly among the at least $t/6-2D\ge t/7$ choices. Each $R$ site sees at most $\eta t$ extra neighbours, so has load at most $7\eta$, and component loads meet even the rounded bounds since $u\ge L$. Integral network flow with site and component capacities suffices.

Call $P$ and all unreserved $R$ sites available. A large component retains at least one quarter of its units available. Use available units and, separately, whole extras as resources. Make offers between large components by

* a local edge between available units,
* two such local moves via two **distinct** units of one extra, each reaching an available unit,
* a four-cell face operation on available units, offering any two represented components.

Require all involved resources, including all $k$ sites for a four-cell offer. A tree with disjoint resources gives the required connection. Each direct operation joins all components involved, including when others were merged earlier. An indirect offer first attaches the extra, then uses the untouched other rung. Skip redundant offers. Attach all extras not used on these paths at their original reserved $R$ units.

If there is no such tree, use [Appendix B](#appendix-b-a-tree-with-disjoint-resources) with $2k-1$ for the union size of two conflicting offers. Colour the large components with $b$ nonempty colours, $b\ge2$, so that at most

$$
(2k-1)(b-2)
$$

resources hit all offers across colours. Mark those available units as damaged and all units of the hit extras as damaged. Denote the number of damaged available units by $Z$. Total damage is at most $L(2k-1)(b-2)$ units. Intact available neighbours on a local edge agree in colour.

### Reading a colour on the label cube

Write $z$ for the number of damaged units within a particular module. Fix $0<\tau<\min(10^{-5},\theta/10)$. Call a module good if $z<\tau t$. At a point $x$ define a colour $g$ whenever the ball of radius two contains less than $\tau t$ damaged units. This includes **every point** of every good module. First, of the intact $P$ neighbours all but fewer than $\lambda t$ have one common colour. Otherwise choose two disjoint sets of colours accounting for at least $\lambda t$ such neighbours each, by taking a largest if large enough and otherwise accumulating small colours until the threshold. For their index sets $I$, $H$ the double flips give at least $|I||H|/8$ primary positions. At most $2D(|I|+|H|)$ involve a nonlocal incidence to one of their two first neighbours, and fewer than $\tau t$ are damaged. A remaining one forces agreement, contradiction. The common colour defines $g$. At any intact available unit where defined, $g$ is its own colour by the local degree. At two intact units forming a witness pair where both $g$ are defined, the $g$ values agree. For $P$ this follows from the common component, and for an extra take typical intact $P$ neighbours along local edges. Different $g$ values would give an unhit indirect offer.

Call a label edge regular if at least $3t/4$ of its parallel shifts are local. At each point at most $c=16D$ incidences can be irregular for $t$ large. Indeed each such axis costs more than $t/4-1$ nonlocal incidences at first neighbours, at most $2Dt$ in total. For propagation, use the subfamily of regular edges with at least $t/100$ local double-$P$ shifts. Call them direct. If $g$ is defined at both ends of a direct edge it agrees there, since $2(\lambda+\tau)t<t/100$.

There is one subtlety. An axis may have many shifts in a common sampling block even when there are few faults. At any point at most **four** axes can have at least $t/3$ shifted mate pairs, because each first neighbour has at most one mate. Thus the number of incident axes which are regular but not direct is at most four for large $t$, by the **nonmate test** in [Section 3](#3-choosing-simultaneous-operations). When at least $t/3$ shifted local pairs are nonmates, $t/70-2\eta t>t/100$ are local double $P$. Consequently for any regular edge with both ends having fewer than $\tau t$ damaged sites in their respective radius-three balls, $g$ agrees. If not direct, take one of the $\theta t$ witness shifts with both shifted sites intact and both transverse edges direct, losing fewer than $2\tau t+2(c+4)$ choices. Both shifted $g$ values exist and agree by the witness rule, so transfer back across the two direct edges.

### Identical colour maps on adjacent good modules

On a good module the colour map $g$ changes on at most $c$ incident axes at any point. It therefore takes at most $2^c$ values, since any nonempty colour class has minimum internal degree at least $t-c$, hence size at least $2^{t-c}$ by the cube edge bound. It depends on at most $j=c2^{2c}$ axes. For any changing axis $i$ let $S_i=\{x:g(x)\ne g(x^i)\}$. This set has minimum internal degree at least $t-2c$ by comparing the two endpoints under a common translation. Thus every nonempty $S_i$ has at least $2^{t-2c}$ points, whereas the sum of their sizes is at most $c2^t$.

Along any tree link of good modules the two maps coincide. If they differ, fix the union of their relevant axes at a differing point. On that subcube $C$ they are constant and different. Supply 2 there gives an intact witness between the two, or a face operation entirely on intact $P$ units, since $|C|\ge2^{t-2j}$ and $z<\tau t$ on both sides. Either contradicts the colour difference.

If all modules are good, the common $g$ must be constant. On any one label axis with nonempty $S_i$, there are at least $2^{t-1-2c}$ irregular label edges in that direction per module. Each has more than $t/4-1$ faulty shifts, counting as faulty a shift missing from the local graph. Each faulty label edge is counted at most $t-1$ times. Thus at least $2^{t-1-2c}/5$ physical faults in that direction occur per module. The region occupies at least $2^{-h}$ of the cube and each module contains $2^t$ physical edges in this direction, contradicting $\alpha\le2^{-h-2c-8}$. This deals in particular with no damage at all.

### Counting the small colours when damage is present

In any bad module discard the radius-three neighbourhood of all damage, losing at most $O(t^3 z)$ sites. On components of the remaining regular edges $g$ is constant. All components of size at most $2^{t-c-1}$ send at least their size in regular edges to the deleted sites, by the cube edge bound and minimum regular degree $t-c$ before deletion. Thus except for at most $2^{c+1}$ colours, at most $O(t^4z)$ intact available sites remain to account for here, counting those in discarded positions as well.

There are at most $L(2k-1)(b-2)/(\tau t)$ bad modules. When there are any, good modules form at most one plus a constant times that number of tree pieces by bounded degree, each piece accounting for at most $2^c$ colours. Call a colour substantial if it has at least $2^{t/32}$ intact available sites in **some** module. With bad modules present, their number is at most

$$
2^c+O\left((b-2)/t+t^4(b-2)2^{-t/32}\right).
$$

Here all constants are fixed before $t$, since $z$ sums to at most $L(2k-1)(b-2)$. In this case $(b-2)L(2k-1)\ge\tau t$, so the fixed $2^c$ can also be absorbed into $O((b-2)/t)$. Without bad modules there is at most one substantial colour by the preceding argument. In either case at least $(b-1)/2$ colours are not substantial for $t$ large enough.

For each such colour in each module take the set $S$ of intact available sites in it. Each has at least $t/6-2D$ local $P$ neighbours, counting the damaged ones. Average internal degree in nonempty $S$ is at most $t/32$. Its other local $P$ neighbours must be damaged available sites, by direct offers on local edges. This last charge only uses $Z$ and does not count damage to extras. As each colour began with at least $L/4$ available units, summing gives

$$
t Z\ge (t/10)\left((b-1)L/8-Z\right).
$$

Impossible since $Z\le(2k-1)(b-2)$ and $11(2k-1)<L/8$. Thus the desired tree exists.

### Direction counts and assembly

In this region, the initial matching used at most $m/a$ edges per direction. Growth can create edges only within the assigned packet or on the old rungs, so creates at most $2m/a$ edges in any new direction, counting a retained rung just once. At most $m/L$ large components are present after growth. The final tree operations and leftover attachments change at most $km/L+2\eta m$ units since there are at most $\eta m$ extras. Thus the directional bound is below $\varepsilon m$. All changed edges avoid $B$. This proves the regional assertion of [Section 2](#2-faults-and-address-regions), and connectivity after contracting a perfect pairing is exactly the desired alternating circle.

For several regions with a perfect test connecting them, take a leaf of a spanning tree on the regions realized by test edges. Pair its positive even number of exit sites arbitrarily and complete using its PH property. Remove the artificial pairs, extend the resulting paths through their crossing steps and treat them as pairs on the remaining regions. All unremoved edges of the spanning tree there persist. Repeat until one region remains and expand. Every companion edge is internal to its region and the direction bounds sum. ∎

## 5. Crossings between large regions

We now prove the theorem of Section 1. Because the faults can separate the cube into regions, we need to arrange connections between the regions before applying the local construction. We first locate the regions that must be connected, then choose directed crossings with sufficiently many options to route them simultaneously. Section 7 specifies the full order of choices.

We work throughout in sufficiently large dimensions, choosing constants before $t$ except when explicitly noted. Write $F$ for the union of $D$ disjoint perfect matchings $A,C,E_1,\ldots,E_{D-2}$ of the physical cube, with $C$ avoiding a fraction $\xi>0$ of each direction and each $E_i$ using at most a fraction $\zeta$ of each direction. Put $G=Q_n-F$. Our goal is to extend $A$ by a perfect matching in $G$.

Use the setup of [Section 2](#2-faults-and-address-regions) with $F$ as faults. Choose the $t$ least loaded physical directions for labels, each of fault fraction at most $D/(n-t+1)$. Use all the notation $c,j,\beta,h,w,d$ as there. Choose the address matching $K$ globally, using sufficiently many disjoint palettes for the desired directional bound. No physical copy of a $K$ edge is in $F$. In the address graph retain links with at most $\beta w$ faults. At most $h$ incident links are lost at any address. Full components of this graph, together with all labels, are called regions. There are at most $2^h$ and every one occupies at least $2^{-h}$ of the cube. We use $K$ modules and the bounded-degree trees inside each region.

A module is clean if there are no label edges of $F$ in its cells. For the moment discard the unclean modules, at most $O_t(1/n)$ of the addresses by summing the $t$ directional counts. The constants below giving lower bounds for giant sizes and for dense links do **not** depend on $t$.

### A separator estimate

For sets $S$, $T$ partitioning the clean addresses, with $|S|\le|T|$, let $U$ be the discarded addresses. Suppose only lost links go from $S$ to $T$. Write $p=|S|/2^d,\ u=|U|/2^d$. On the uniform sign cube put $f=1_S-1_T$, $\partial_i f=(f(x)-f(x^i))/2$ and $L=\sum_i\partial_i$ (only in this section). Its eigenvalues on the Walsh products are their degrees. The inverse kills constants. Let $m_i$ be $\partial_i f$ on $S$–$T$ edges and zero elsewhere. Define

$$
\mathcal E(m)=\sum_i\langle m_i,L^{-1}m_i\rangle.
$$

Then

$$
2p\le \mathrm{Var}(f)\le\mathcal E(m)+(h+\pi\sqrt d/2)u .       \tag{1}
$$

Indeed $\mathrm{Var}(f)=4p(1-u-p)+u(1-u)$. The discrepancy from $\mathcal E(m)$ equals $\sum_i\langle \partial_i f-m_i,L^{-1}(\partial_i f+m_i)\rangle$ by orthogonality and symmetry. The first term only sees edges incident to $U$, with magnitude at most $1/2$, and both ends contribute equally. For $0<s<1$ let $P_s$ multiply Walsh terms by s to their degree, equivalently averaging at xZ with independent signs of mean s. Then $L^{-1}=\int_0^1 P_s\,ds/s$ on mean-zero functions. Antisymmetry of $m_i$ and $\sum_i|m_i|\le h$ give $\sum_i |P_s m_i(x)|\le sh$ by averaging the $i$-bit first. Further,

$$
P_s\partial_i f(x)=\frac{s}{1-s^2}\mathbf E[f(xZ)(Z_i-s)]
$$

by testing Walsh products. Orthogonality of normalized centred signs and Cauchy give $\sum_i |P_s\partial_i f(x)|\le s\sqrt{d/(1-s^2)}$. These bounds give (1).

For $|v_i|\le1$, with $\max_i \mathbf E |v_i|\le b$, and integer $q$ at least one, we have

$$
\mathcal E(v)\le (1/q+3^q\sqrt b)\sum_i\mathbf E |v_i|.             \tag{2}
$$

Indeed frequencies above $q$ are immediate. A polynomial $g$ of Walsh degree at most $q$ has $\|g\|_4\le3^{q/2}\|g\|_2$. To see this write $g=a+x_d b'$ and use $\mathbf E g^4=\mathbf E(a^4+6a^2b'^2+b'^4)\le(\|a\|_4^2+3\|b'\|_4^2)^2$, then induct on the number of bits with degrees $q$ and $q-1$, the constant case direct. By duality the squared norm of the projection of $v_i$ through degree $q$ is at most $3^q\|v_i\|_{4/3}^2\le 3^q\sqrt b\,\mathbf E|v_i|$.

As $\sum_i\mathbf E|m_i|\le2hp$, take $q$ large depending on $h$ and then choose $p_*>0$ so small that for $p\le p_*$ (2) with $b=2hp_*$ gives $\mathcal E(m)\le p$. Thus whenever $S$ is a union of clean components of size fraction at most $p_*$, its fraction is $O_h(\sqrt d\,u)=o(1)$. Components of the retained graph on clean addresses of fraction at least $p_*/2$ are called giants. All others together have fraction $o(1)$, since otherwise accumulating them up to $p_*/2$ would contradict this estimate. There are at most $g_*= \lceil 2/p_* \rceil$ giants. Each contains whole modules by the use of $K$, and each region contains a giant. In giving the next estimate put the omitted small components back in $T$, **not U**, since only $u=O_t(1/n)$ was used in (1).

### Across every cut of giants

Put $N=2^n$ (physical sites). We claim at least $\kappa N$ contacts in $G\cup A$ go across every nontrivial cut of the giants, with $\kappa>0$ depending only on $D,\xi$, if $\zeta$ is sufficiently small depending on these data. Assign all small clean components to one side and choose $S$ to be the smaller side after that. Thus $p\ge p_*/2$. Sites in the small clean components meet only $o(N)$ crossing edges since any crossing link was lost.

Split $m_i$ linearly according to the fractions of the $w$ aligned edges on its link in $C$, each $E_j$, and $G\cup A$, respectively. For a single matching share $v$ the total $\sum_i\mathbf E|v_i|\le2p$ by matching capacity at every address. For $C$ we have

$$
\mathcal E(v)\le (2-\xi)p .
$$

In fact $v_i=x_i b_i(x_{-i})$ with $\mathbf E|b_i|\le 1-\xi$ by direction supply. Its degree-one energy is $(\mathbf E b_i)^2\le (1-\xi)\mathbf E|b_i|$ by $|b_i|\le1$. All higher frequencies cost at most half their squared norms, so the bound follows. For each light matching the same $L^1$ bound per direction is $\zeta$. By (2) its energy can be at most $\epsilon' p$ with $\epsilon'$ arbitrarily small fixed, taking $q$ large then $\zeta$ small. The final share has energy at most $2\kappa+o(1)$ if the claim fails (each physical edge counts at both ends). Use the triangle inequality for $\mathcal E^{1/2}$. Choose $\epsilon'$ and $\kappa$ so that

$$
\sqrt{2-\xi}+(D-2)\sqrt{\epsilon'}+\sqrt{4\kappa/p_*}<\sqrt 2 .
$$

This contradicts (1) for large $n$. Thus only the $C$ direction bound is needed at a fixed gap below one. Extra perfect colours can be accommodated if light enough.

### Connecting actual places, not just counts

Each $G$ edge is oriented from even to odd. For every union of giants the total outgoing and incoming $G$ counts to other giants agree up to $o(N)$. Indeed the union is balanced and $G$ is regular. Its total net to exceptional addresses is $o(N)$ since every full link between cells is balanced and the total number of $F$ edges at exceptional addresses is $o(N)$. The absolute number of $G$ contacts to the exceptional addresses need not be small.

Use an $A$ edge as a witness between giants whenever a pair of giants share at least $\rho N$ $A$ edges, taking one such edge for each desired link of a spanning forest on this graph. Here $\rho$ is a small positive constant. Call the resulting connected parts clusters. Across any cut of clusters at most $g_*^2 \rho N$ $A$ edges occur. Discard **as forward candidates** any $G$ edge between different clusters having an endpoint whose $A$ partner does not belong to its own cluster. Each site has at most $h$ incidences across distinct giants, so this costs at most $h(2g_*^2\rho N+o(N))$ edges, including $A$ endpoints going to exceptional cells. Take $\rho$ small enough that across each cluster cut at least $\kappa N/2$ $G$ candidates remain. Fix an oriented pair of giants from opposite sides with at least $\nu N$ remaining forward arcs, where $\nu=\kappa/(4g_*^2)$. Thus such links can be chosen to form a spanning tree on clusters, ignoring their orientations for that tree.

For **each** of these forward selections include a directed path back on giants, without the extra condition on $A$ mates. A nonempty cut separating the head from the tail of the selection has at least $\nu N$ incoming arcs, so has at least $\nu N/2$ outgoing arcs for large $n$. Reachability using pairs with at least $\nu N/(2g_*^2)$ arcs therefore reaches the tail. Use a simple return path. No conflict has to be solved on this graph. The number of required passages is bounded in terms of $D,\xi$.

For each occurrence choose a particular address link carrying at least $\omega w$ of the eligible oriented arcs, for some fixed $\omega>0$ depending only on $D,\xi$. Indeed there are at most $h2^d$ links between distinct giants. This works even for multiple occurrences, as the next step will choose their actual labels separately. Between consecutive links inside one giant join their modules by a simple path after contracting $K$ links in that giant. Retained address links have at least $(1/2-\beta)w$ available labels in the required orientation, so reduce $\omega$ if necessary. We obtain closed walks on clean modules with no immediate loops, allowing two-step returns. Every module is visited at most $P$ times for some $P$ depending only on $D,\xi$ (a simple path in a giant uses it at most once, including the two link endpoints if they are the same module). Each arc occurrence has a list of at least $\omega w$ labels. Choosing one means using the physical $G$ contact from the even site of that label in its module to the odd site with the same label in the next module. We have required no prior alignment between consecutive choices. [Section 6](#6-routing-the-crossings) handles this. ∎

## 6. Routing the crossings

Use a constant number $R$ of witnesses on each selected link between giants, both for $A$ edges and for forward arcs. $R$ is fixed before $t$, and included in the bound $P$ for the number of visits per module. Pick $R$ distinct actual witness edges for each dense $A$ link now, protecting each unit supporting an end against any use by the routes. For each forward link repeat its closed walk $R$ times, with independent choices even for repeated occurrences of the same arc.

A unit of a module is a $K$ rung, with one even row and one odd column. A unit marked by a label $x$ thus has sites $r_x,c_x$ in the two cells, in an order depending on $x$. For each arc independently select a label uniformly from its list of at least $\omega w$ allowed labels. The arc connects the row of the last unit in the departure module to the column of the first unit in the arrival module. At a visit inside a module follow a shortest path in the label cube from the incoming to the outgoing label, with independent uniform ordering of the differing axes. From one unit to the next along such a path take its row to the next column. These sites are at the **same address** because flipping a label bit interchanges the cells containing the even site. Every used module is clean. This gives ordinary $G$ contacts.

### Simultaneous selections

We can choose the routes to satisfy the following properties, writing $S$ for all units on these paths.

* Each path has length at least two. Within any module all paths are disjoint and avoid the protected units.
* No $A$ edge joins two sites of $S$ except possibly the reverse across an arc, from the row at its head to the column at its tail.
* In every module, at every label, at most $o(t)$ of its $t$ neighbouring units have a site with $A$ partner on $S$. Also, at most $2P$ of the neighbours themselves lie on $S$.

Here and below $o(t)$ is uniform as $t$ grows, with earlier constants fixed. For a visit the independent variables are its two incident occurrence labels and its permutation. Permutations are sampled on all $t$ axes and restricted to the differing ones. An occurrence label appears at precisely two visits. Thus the dependency graph of the individual paths has maximum degree at most two.

For any one visit and any fixed label, the probability of hitting it is at most $\omega^{-2}(t+1)/w$, by translation symmetry with unrestricted uniform endpoints and conditioning on the lists. Short length has probability at most $\omega^{-2}(1+t)/w$. Impose avoidance of the constant set of protected units and this length test. Also require that two visits sharing an occurrence variable have no common labels except the endpoints forced in common by the occurrences they share. These requirements have bad probabilities $O(1/t)$ and bounded incidence per variable. Indeed it suffices to estimate before conditioning at a cost of at most $\omega^{-3}$. With one common endpoint, view both paths from that end. At distance $i$ from it, subject to reaching that far, each uses an independent uniform $i$-subset of axes for the displacement. Sum $1/\binom ti$ from $1$ to $t-1$, obtaining $O(1/t)$. The chance of reaching $t$ is exponentially small. With both endpoints common, reverse one path and use the same argument at interior distances with $t$ replaced by the length $d'$ after fixing endpoints. Except with exponentially small probability $d'\ge t/3$. Call these bad events type I.

An $A$ edge on sites of two used modules preserves the label, because the modules are clean. It cannot join sites within one such module since $K$ avoids $F$. At an arc the forward contact is in $G$, so only the reverse $A$ contact can occur. For two independent visits forbid simultaneous hits on each particular pair of units that coincide or have an $A$ edge between them. These type II events have probability $O(t^2/w^2)$ and there are $O_P(w)$ per variable. A unit has at most two $A$ neighbours, and its own module and those of its neighbours have at most $P$ visits each.

For a fixed label neighbourhood in a module, consider the at most $2t$ target units reached via $A$. Ignore those lying in modules with no visits. All remaining targets have labels in this **same** neighbourhood because the visited modules are clean, including when the source module is unclean. Each geodesic meets at most two labels of a neighbourhood, since any two occurring on it are at path distance at most two and all have the same label parity. Thus the direct bound $2P$ holds. Also more than $\sqrt t$ neighbouring units with $A$ partners on $S$ require at least $\sqrt t/4$ visits hitting targets, hence an independent subfamily of at least $\lfloor\sqrt t/12\rfloor$ among $O_P(t)$ possible visits. Each hits with probability $O_\omega(t^2/w)$. The probability of this type III failure is $\exp(-\Omega(t^{3/2}))$ by the union bound over subfamilies. It involves $O_P(t)$ variables. A variable is in $O(wt)$ such events by counting $A$ partners from its at most two modules and neighbouring labels at those partners.

Use the asymmetric local lemma (the conditional-probability proof in Appendix A works with a separate charge for each event) with charges $t^{-1/2}, w^{-3/2}, w^{-2}$ respectively. The sum per variable is $O(t^{-1/2})$. Thus products of one minus neighbouring charges are $1-o(1)$ for types I and II, at least $\exp(-O(\sqrt t))$ for III. In every case charge times product dominates the bad probability. This proves simultaneous existence without dependence on the lengths of the walks.

### Suppression

Replace the $K$ rungs of $S$ by these contacts. Each row and column in $S$ is used once by the directed construction. On $S$ there is no closed circuit with $A$. In fact an arc contact has **both** $A$ partners exterior to $S$. The two relevant sites are a last row and a first column, neither eligible for an internal $A$ edge by the reverse-only rule and positive path lengths. A reverse $A$ contact uses a first row and a last column. Their new partners are on interior units of paths, since every length is at least two, and their $A$ mates are exterior. These observations exclude all internal circuits. Suppress the touched paths, including their two exterior $A$ contacts, into pairs. Keep $A$ on all other sites outside $S$ that were already paired to each other. This is a perfect test $T$ on the remaining units.

Each selected $A$ edge is still a pair of $T$. Every selected forward arc gives a $T$ pair with ends in the intended two clusters by the forward list condition. All these witness pairs are distinct, although two may touch the same unit. For the former kind both units are in the intended giants. For the latter kind the giants may vary within the clusters. Each test pair has both ends in one initial component after adding the remaining $K$ rungs. If a component consists of only one rung, its sites could not already be $A$ partners. So each such singleton is on a unit with an $A$ neighbour in $S$. There are at most $\sqrt t$ singleton neighbours in any label neighbourhood. The modification costs at most $P(t+1)/w$ of all units, even in each individual module. ∎

## 7. Completing the prescribed colour

Write $F=A\cup C\cup E_1\cup\cdots\cup E_{D-2}$ and $G=Q_n-F$. Denote the bound on visits per module from Section 5 by $P_*$ to distinguish it from the set of primary units. Fix $r,k,c,j,\beta,h$ as in [Section 2](#2-faults-and-address-regions). The estimates in [Section 5](#5-crossings-between-large-regions) choose $\zeta$ and the constants on large cuts depending on $D,\xi$ alone. Reduce $\varepsilon$ into $(0,1)$ and fix $a,L,\lambda,\eta,\delta$ as in [Section 3](#3-choosing-simultaneous-operations), with $a\ge10/\varepsilon$. Choose

$$
R=10L(2k-1)(2^h+2)
$$

witnesses per required link in [Section 5](#5-crossings-between-large-regions), repeating walks and forward links as in [Section 6](#6-routing-the-crossings). All resulting visit bounds are constants before the number $t$ of label axes is chosen sufficiently large. Finally $n$ is sufficiently large compared with these constants and $t$, including the address dimensions needed for $K$. These are successive choices, with no restriction on how much larger $n$ may be.

The address regions, loss of at most $h$ incident links, $K$ rungs, labels and bounded degree trees in each region are as in Section 2. Sections 5 and 6 give the following.

* Each region contains at least one clean giant. The giants are partitioned into clusters, internally joined by a tree of dense $A$ links. A second tree links clusters by forward $G$ arcs, with directed returns and bounded visits per module.
* The paths in [Section 6](#6-routing-the-crossings) freeze a matching on a subset $S$ of units. The problem left is to solve a perfect pairing $T$ on the untouched units, using $G$. Every module has at most $2P_*$ neighbours in $S$ at each label, with $P_*$ the constant visit bound. A singleton component of $T$ with the remaining $K$ rungs has exactly one unit, and there are at most $\sqrt t$ such neighbours at any point.
* There are $R$ distinct $T$ pairs per dense $A$ tree link joining units in the corresponding giants, and $R$ per cluster tree link joining units in the corresponding clusters. All these pairs together are distinct. Consequently a function constant on each region which agrees across at least one pair of every such link is constant globally. Each giant lies wholly inside a region.

We complete $T$ **on the union of the regions at once**, operating only within individual regions. This avoids having to control the number of new singletons under successive transfers of pairings. Our only changes to the argument of Sections 2–4 follow.

### Sparse exclusions in the simultaneous supply

Keep the names $P$ for primaries and $R'$ for reserves. Mark all units touching a witness pair. Initial components are now the circles of $T$ and the remaining $K$ rungs. Designate as compulsory extras all singletons and every component of size below $L$ containing a marked unit. Leave marked units of large components untouched by assigning them to $P$. Exclude $S$, compulsory extras and these fixed units from random sampling. At each label the number of excluded neighbours is $o(t)$ since the total number of marked units is bounded independently of $t$. The fraction excluded in each module is $o(1)$ by summing. Components of size below $L$ still being sampled have at least two units and **no exclusions**. Sample the remaining units in blocks of two and possibly one last singleton per component, as in [Section 3](#3-choosing-simultaneous-operations). Retaining all fixed $P$ sites ensures at least a third of each large component nonworking even if some or all of it was excluded. Two distinct marked units on a common initial component will be a witness pair in the sense of Section 3 (two $P$ in one resulting component or distinct units of one extra).

Here are the estimates for those supply tests to make the uniformity with the excluded sets explicit.

1. Neighbour counts lose $o(t)$ available trials, double flips $o(t)|I|$ by counting from the first neighbours, so the same $t/5, |I||H|/5$ provisional requirements work. Use $\eta t/3$ for neighbours in small sampled components missing $W$, taking $\delta<\eta/10$ as there. The same miss-probability bound $\delta$ per component and concentration work. Unpacked $W$ costs at most $\eta t/2$ further neighbours. Including compulsory extras gives at most $\eta t$ extra neighbours.
2. For a regular parallel-shift test, i.e. $3t/4$ or more local edges, at most $o(t)$ shifts are lost. If $t/3$ shifted local pairs in the remaining list are nonmates require $t/70$ provisional double $P$ as before. Otherwise there are still at least $t/3$ shifted local mate pairs, giving the positive witness supply and the same bound of four on the number of regular nondirect axes at a point. For a link and subcube fixing at most $2j$ bits, $o(w)$ losses are $o(|C'|)$ where $C'$ is that subcube. Use only sampled aligned mate pairs for the mate test. In the other case a random $r$-face hits an excluded position in either module with probability $o(1)$, so over half the faces still qualify. All original batch, probability and incidence bounds follow.
3. In a packet at a nonexcluded unit $x$, the number of $\ell$-faces through $x$ meeting any excluded unit is $o(t^\ell)$. Indeed at distance $i$ there are at most $O(t^{i-1})o(t)$ such units, counting from distance $i-1$, each in $O(t^{\ell-i})$ faces. The remaining face count has the same leading term, the codegrees only decrease, and the lists for the packing are needed only for small sampled components. This gives the same near-regular degree and [Appendix A](#appendix-a-packing-disjoint-faces) applies.

Thus all the stated supplies, including the two shift and link alternatives, hold on the whole union with the stated marked witnesses. The sampling is joint even when sites of a single component are in several regions. Its local probability estimates use bounded block size, bounded small components, polynomial list incidence in $t$ and the bounded link-tree degrees, with no need for components to be local.

### Connection and the two-to-one step

Repeat the attachment reservations, offers, tree obstruction and colour propagation of [Section 4](#4-connecting-every-component). A singleton extra can attach with one unit. Indirect offers through extras use two distinct units as before. No offer is made with a unit of $S$. The cube of labels used for propagation is still the **full** cube. The regular edges refer to local edges before exclusions. The tests above already count witnesses and primaries only where available.

In detail, failure gives $b$ colours, $b\ge2$, and at most $(2k-1)(b-2)$ hit resources, costing at most $L(2k-1)(b-2)$ damaged units when whole extras are hit. The proof there gives the common colour map on adjacent good modules of each tree and agreement across every intact witness pair where defined. If there are bad modules, the estimate for substantial colours starts with $2^h 2^c$ instead of $2^c$ because of the initial forest. This is again $O((b-2)/t)$ since there must be at least $\tau t$ damage for a bad module. Thus at least $(b-1)/2$ colours are nonsubstantial for large $t$, impossible by the final small-colour charge there. The local $P$ neighbours for that charge are already counted after exclusions.

If all modules are good, each region has a common map, constant because its clean giant has no missing local edges and all axes there are regular. Thus there are at most $2^h$ substantial colours. For $b>2^{h+1}+1$ use the same charge. Otherwise fewer than $R$ witness pairs can be hit, since each damaged unit touches at most two and $2L(2k-1)(b-2)<R$. If the two units of such a pair coincide their colours of course agree. Every required link retains an agreement and the map is globally constant. This leaves at most one substantial colour, again impossible. In particular when $b=2$ no damage is allowed at all. This proves existence of a tree of simultaneous operations and the unique circle on the mobile test.

Expand the suppressed paths of $T$. The result is the desired circle through $A$. With $m=2^{n-1}$, every direction of the final $J$ has at most

$$
m(3/a+k/L+2\eta+P_*(t+1)/2^t)<\varepsilon m
$$

edges by the packet, final tree, extra and routing counts. Every operation used $G$. ∎

## 8. Covering an arbitrary matching

**Preparation.** For $n\ge32$ and every matching $M$ there are disjoint ordinary perfect matchings $A$, $C$ whose union covers $M$ and neither contains more than $.97\cdot 2^{n-1}$ edges in any direction. Fractions in this proof are relative to $2^{n-1}$.

Enlarge to a maximal matching and write $m_i$ for the fraction prescribed in direction $i$.

1. If $m_i>.6$ or two distinct directions $i$, $j$ have $m_i,m_j>.4$, take the squares on $i$, $j$ (choose any partner in the first case). Since more than .6 of their total matching capacity is occupied by internal prescriptions, a fraction greater than .2 of the squares have two internal prescriptions. Keep each as a separate 4-cycle. Complete to a 2-factor on the other squares. Indeed no mark joins a fully prescribed square to anything else, and the remaining graph is a Cartesian product of a finite graph with the square. The elementary argument below gives the completion. Split the factor alternately into $A$, $C$, orienting about half the fully prescribed squares each way. Each colour uses a fraction at least .09 of $i$ and of $j$, so the bound follows.
2. Otherwise at most one axis $q$ has $m_q>.4$, and $m_q\le.6$ if present. Obtain a simple retaining 2-factor with at most a fraction .8 of $q$ (no condition if absent). Use the [fractional extension](fractional-extension.md#proof) with $q$ the first axis. In the term from the two halves there is no $q$-edge. In the other term there is a doubled $q$-edge at each $q$-mark, and at most one per other $q$-position since $M$ is maximal. Thus the average uses at most $(1+m_q)/2$. Bipartite integral flow at capacities one and residual degrees $2-d_M$ gives a choice no more expensive for this objective. If $q$ is absent just use any retaining factor. Split alternately into $A$, $C$.
3. Any colour still violating the bound on an axis $i$ therefore has more than a fraction .57 of $i$ as **unmarked** rungs. For any transverse axis $j$ the proportion of $(i,j)$ squares having both $i$ edges among them exceeds .14. Choose $j$ having at most $1/(n-1)$ of the other colour, which forbids at most $2/(n-1)$ of all squares by these $j$ edges. More than .07 of the squares are therefore available. On each selected square replace both $i$-rungs by both $j$ edges, changing this colour alone. Use exactly $\lfloor.05\cdot 2^{n-2}\rfloor$ squares. It now meets every bound, since the sum of all its fractions is one and the $i$ fraction is between .91 and .96. No mark was lost. If necessary do the same with the other colour, choosing the transverse axis afresh.

**Completion on the remaining squares in step 1.** To verify this, orient all squares cyclically in the same way, with successor $T$. On the remaining product take its matching, its $T$ translate and every hole-to-successor edge. Each site has degree two. Doubles are isolated circuits of two copies of one intersquare edge, since a translated internal edge meets its original. We show how to remove all doubles simultaneously. Take the circuits **without** a square side. Each lies at one fixed square label. Draw an arrow from one such circuit to another whenever rotation takes a vertex of the first onto the second. This directed graph is bipartite by label parity. Take an independent out-dominating set, by finding a fixed point of the monotone map $X\mapsto U\setminus N^+(V\setminus N^+(X))$ starting at the empty set on shore $U$, then taking $X$ together with $V\setminus N^+(X)$ on shore $V$. For its union $Z$ of sites, delete translated edges on $Z$ and on $T(Z)$, disjoint sets saturated by translated edges. Replace them by the edges from $Z$ to $T(Z)$. They are new since the original circuits on $Z$ have no square side. Degrees are restored because $Z$ is saturated by both the original and translated matchings and $T(Z)$ is saturated by the translate. Each doubled circuit is selected or receives an arrow from a selected circuit, so it loses its translated copy. This proves the elementary completion used in step 1.

**Consequence.** For all sufficiently large $n$ every matching is covered by two edge-disjoint Hamilton cycles. It can be split so that each part is in one alternating perfect class of its cycle. Use [Corollary 2](#1-hamiltonian-extensions) with $\xi=.03$. The split of the prescribed matching between the two cycles is chosen by the construction. $\square$

## Appendix A. Packing disjoint faces

### Local probability rules

All powers, probabilities and error tolerances used as constants below are fixed before $n\to\infty$. A collection of failure events in independent variables can be avoided if each involves at most polynomially many variables in $n$, each variable occurs in polynomially many events, and each probability is smaller than every inverse polynomial for sufficiently large $n$. Indeed if each event has at most $D$ other events sharing variables, and probability at most $x(1-x)^D$ with $x=1/(2D+2)$, induction bounds the probability conditional on avoiding any other list by $x$. Condition first on avoiding the nonneighbours, which does not change the unconditional probability. In the denominator avoiding the at most $D$ others costs at most the indicated factor by induction and the chain rule. Thus the probability of avoiding the whole list is positive. $x(1-x)^D\ge x/2$ suffices for the assertion.

For a function of independent variables let $a_j$ bound the change on altering variable $j$. Write $A=\max a_j$, $V=\sum a_j^2$, or $V=p\sum a_j^2$ if all variables are Bernoulli of parameter $p$. The probability of a deviation by $t$ in either direction is at most

$$
2\exp\{-c\min(t/A,t^2/V)\}
$$

for an absolute $c>0$. Indeed the successive changes of conditional expectation on revealing variables have conditional mean zero, absolute bound $a_j$ and conditional variance at most $a_j^2$, or $p a_j^2$ for a Bernoulli choice by comparing the two conditional means. For a change $Z$ and $0\le s\le1/A$, expand $e^{sZ}\le1+sZ+s^2Z^2$. The product bound on the exponential moment is $e^{s^2V}$ by conditioning, and one uses $s=\min(1/A,t/(2V))$ on either sign. Constant functions have no such deviations.

### Packing lemma

Fix an integer $\ell\ge2$, $k=2^\ell$, a positive constant $d$ and a fixed $\epsilon>0$. A collection of $\ell$-faces of $Q_n$ on a vertex set $W$ has all degrees $(d+o(1))n^\ell$ uniformly on $W$. We are given lists (sets without repetitions) of $O(n)$ vertices each with every vertex on at most polynomially many lists. Then for $n$ sufficiently large a vertex-disjoint collection of those faces leaves at most $\epsilon n$ vertices of $W$ unpacked in **every** list. Vertices not in $W$ are ignored.

Use a bounded number of rounds. At the start of any round the residual induced hypergraph has all degrees $(1+o(1))D$ on its surviving vertices, with $D=d_i n^\ell$, $d_i>0$ constant. Codegrees of distinct vertices are $O(n^{\ell-1})$ since the varying directions of a face must include a direction on which two members differ. Sample each remaining edge independently with probability $\tau/D$, $\tau>0$ a small constant. Take into the packing only sampled edges disjoint from every other sampled edge. Delete all vertices of all sampled edges, recording the other deletions as waste.

We may require simultaneously in each round

1. every surviving vertex has degree $(e^{-(k-1)\tau}+o(1))D$ in the new induced hypergraph,
2. each list with $m$ surviving elements has $m e^{-\tau}+o(n)$ survivors,
3. the waste on each list is at most $C\tau^2 n$ for a constant $C$ depending only on $k$ and the original bound on list sizes divided by $n$.

All estimates are for the current fixed input to a round. For the first, evaluate at $v$ the number of incident edges all of whose **other** vertices survive, whether or not $v$ does. For an incident edge, the number of samples to avoid is $(k-1+o(1))D$ by the codegree bound. This gives the stated expectation up to the uniform error. The effect of changing one sample is bounded by the sum of the codegrees with $v$ over its other vertices, $O(n^{\ell-1})$. The sum of these bounds is $O(D^2)$ by summing first over incident edges and their other positions. Thus $V=O(n^{\ell-1}D)$ in the Bernoulli bound and a deviation $n^{-1/4}D$ has probability $\exp(-\Omega(\sqrt n))$. For a list, individual survival probabilities are $e^{-\tau}+o(1)$. A sample changes the count by at most $k$, and the sum of the bounds is $O(nD)$. Take deviation $n^{3/4}$.

For the waste let $Y$ count ordered pairs of distinct intersecting sampled edges, the first meeting the list. Waste is at most kY. There are at most $2mD$ eligible first edges and at most $2kD$ eligible second edges per first, so $\mathbb E Y\le4km\tau^2$. For each fixed $r$,

$$
\mathbb E (Y-\mathbb E Y)^{2r}=O_r(n^r).
$$

To see this, expand using centred indicators of the pairs. Connect two terms if they share a sample variable (an edge). An isolated term makes expectation zero. The absolute expected product for a tuple using $q$ distinct variables is at most $2^{2r}(\tau/D)^q$ by expansion, since each variable appears at least once including factors replaced by their means. There are at most $r$ connected groups for a nonzero contribution. Order each group starting with one pair, followed each time by a pair sharing a variable with some earlier one. The sum of the first costs, including the two probability factors, is $O(n)$. Each next cost is bounded by a constant, since either both edges have appeared or one is old and there are $O_r(D)$ choices of the other with one new probability factor. There are boundedly many group patterns and orders. This proves the moment estimate. Markov's inequality with deviation $\tau^2 n$ proves the third test with failure $O_r(n^{-r})$ for every fixed $r$, taking $C$ sufficiently large.

Each event uses polynomially many sample variables and each variable affects polynomially many tests. This follows from fixed $k$, the degree upper bound, locality to incident and intersecting faces and the list incidence bound. The first local probability rule applies. We may fix one successful round before doing the next. In particular the $o(1)$ degree errors remain uniform over any fixed number of rounds, using the updated $d_{i+1}=d_i e^{-(k-1)\tau}$.

If each initial list has size at most $B n$, take $T$ the first positive integer with $B e^{-T\tau}<\epsilon/3$ and choose $\tau$ sufficiently small that $C T\tau^2<\epsilon/3$. List survivors plus all waste then total less than $\epsilon n$ for large $n$. ∎

## Appendix B. A tree with disjoint resources

There are $q$ vertices. Each available edge (allowing parallel choices, no loops) needs a nonempty set of at most $k$ resources, where $k\ge 2$. If there is no spanning tree using disjoint resource sets, then for some partition into $b\ge2$ nonempty parts all available edges crossing between parts can be hit by at most $(2k-1)(b-2)$ resources.

**Chains.** Work over the field of two elements with finite augmented simplicial chains including the empty face in degree $-1$, boundary obtained by deleting one element in all possible ways, and zero boundary for the empty face. Homology is cycles modulo boundaries.

For any set of choices let $X$ be the complex of mutually disjoint choices, the independent sets of their conflict graph $G$. If $X$ has nonzero homology in degree $j$, $j\ge-1$, then at most $(2k-1)(j+1)$ resources hit all the choices. To see this, pick any conflict uv. Either deleting this conflict leaves nonzero homology in that degree or deleting both vertices and all their neighbours in $G$ leaves nonzero homology in degree $j-1$. Indeed if a nonboundary $j$-cycle becomes a boundary in the first enlargement of $X$, take a filling. Its terms containing both $u$ and $v$ are the pair joined with a chain of degree $j-1$ on vertices outside their closed neighbourhoods. This chain is a cycle since the original boundary has no term containing the pair. If it filled there, add the boundary of that filling joined with the pair to eliminate every term containing the pair. The new filling in $X$ is impossible. This proves the alternative. In the second step all removed choices are hit by the resources of $u$ and $v$, at most $2k-1$ since they overlap. This remains true after any prior deletions of conflicts. Iterate. A nonempty edgeless conflict graph gives a simplex, with all cycles filled by coning to a vertex. An empty graph gives homology only at $-1$. Thus the second step has been used at most $j+1$ times when all choices are gone.

**Tree.** Suppose the stated obstruction is absent. For each partition $\pi$ into $b$ parts, $b\ge2$, the disjoint-choice complex $X(\pi)$ on edges crossing it has zero homology in all degrees from $-1$ through $b-3$. Let $K$ be the complex of strictly increasing flags of partitions, ordered from finer to coarser, excluding the discrete and the one-part partitions. Let $K^+$ also allow the discrete partition. We may suppose $q\ge2$. The latter complex is a cone and hence acyclic.

Construct a chain map $f$ from $K^+$ to the disjoint-choice complex on all edges, preserving the empty face, sending every nonempty flag with finest partition $\pi$ into $X(\pi)$. Proceed upward in dimension. The image of the boundary is already a cycle there, since an edge crossing a coarsening also crosses $\pi$. The flag dimension is at most $b-2$, hence the indicated homology vanishing permits a filling.

If a disjoint spanning tree is impossible, every nonempty disjoint set of choices gives a partition into connected components strictly between the discrete and one-part partitions. Define $g$ to $K$ by summing for each such set the flags of its nonempty nested subsets increasing by one element up to the set, applying the component partition at every step and dropping terms with repetitions. Send the empty face to itself. This commutes with the boundary. Before applying partitions, deletions of intermediate subsets cancel in pairs by the two possible orders in each gap. After applying partitions, deleting one of two equal successive entries also gives identical cancelling terms, with other repetitions still omitted.

Restrict $gf$ to $K$. It factors through the inclusion into the acyclic $K^+$ so has zero total trace on chains. Explicitly a chain contraction of the cone is given by adding the discrete partition to flags without it and taking zero on the others. Thus $gf$ on $K$ has form $\partial h+h\partial$, with equal total traces of the two summands. But its empty-face trace is one and all nonempty diagonal entries vanish. For a flag with finest partition $\pi$, every nonempty subset in the subdivision has a crossing edge for $\pi$, so its partition cannot be $\pi$. This contradiction proves the tree claim. ∎
