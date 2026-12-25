# One extra direction suffices in every dimension

Fix two distinct coordinates of $Q_n$, with $n\ge 2$. In addition to the usual single-bit steps, allow a step that flips those two bits together. Write $G$ for the resulting graph.

**Theorem.** Every matching of $G$ extends to a Hamilton cycle of $G$.

In fact, prescribe any disjoint pairs of the vertices, even pairs that are not edges of $G$. There is a cyclic ordering of all vertices containing every prescribed pair consecutively, with every other consecutive pair an edge of $G$.

For each setting of the remaining $n-2$ bits, the four vertices form a square with both diagonals added. Thus the augmentation adds $2^{n-1}$ edges, one new neighbour per vertex. For ordinary cube matchings, a [local switch](adaptive-diagonals.md) reduces the number of diagonals used by the cycle to at most one per square.

## Why strengthen the statement?

The proof cuts the cube into two halves. A path through one half acts as a prescribed pair of endpoints for the other half, even if the endpoints are far apart. Allowing arbitrary prescribed pairs makes that operation legal. A second complication arises when the matching crosses the cut an odd number of times. Adding one more crossing can use up a vertex on each side. This explains the one-deletion case below.

Write $d=n-2$ and $G_d=Q_d\mathbin{\square} K_4$, taking $Q_0$ to be a single vertex. A vertex is an address of $d$ bits and a label of two bits. A **cell** consists of all four labels at one address. Host edges are all pairs in a cell and all **aligned** pairs between adjacent addresses, meaning pairs with equal labels. Write $v^j$ for the vertex obtained by flipping address bit $j$.

A **hole** is a surviving vertex in no prescribed pair. A **free edge** or **contact** is an edge supplied by the construction. In particular it must be a host edge. A crossing is counted whenever the endpoints of a pair lie on opposite sides of the cut, regardless of the distance between them.

## Inductive statement

Delete at most one vertex from $G_d$. Let $M$ be a matching of the complete graph on the survivors. There exists a Hamilton cycle on the survivors containing $M$ and using only host edges outside $M$, with exactly one type of exception.

> A vertex $v$ was deleted and, for some address coordinate $j$, the matching consists of all surviving aligned edges in direction $j$.

In this case the only hole is $v^j$. The cut in direction $j$ has $2^{d+1}-1$ prescribed crossings, an odd number, and no further host crossing is available. Every cycle must cross a cut an even number of times. Without a deletion this exception cannot arise, giving the theorem.

## Supporting lemmas

- [One deletion and one hole](#appendix-a-one-deletion-and-one-hole) uses the perfect-pairing theorems of Fink and Fink–Mütze. Its induction uses the next base case.
- [The fifteen-vertex case](#appendix-b-the-fifteen-vertex-case) treats the four-cell graph with one deletion and one hole directly.
- [A nearly prescribed layer](#appendix-c-a-nearly-prescribed-layer) handles the case where an exceptional pairing blocks the chosen cut. It uses only the intact statement in a smaller dimension.

## Induction and cutting rules

Induct on d. For d=0 use the complete graph on three or four vertices. Add internal cell contacts to M while possible, so there is at most one uncovered position (hole) in each cell. This cannot create the exception, which contains no internal cell edge. With no deletion and no hole apply Fink's perfect pairing theorem to a spanning cube. With a deletion and one hole apply the [one-hole lemma](#appendix-a-one-deletion-and-one-hole). Thus we have at least two holes, and at least three if there is a deletion.

Call an address coordinate varying if both its values occur among the holes. At least one varying coordinate j has a positive number k of prescribed crossings, counting all prescribed pairs across the cut. Otherwise the fibers obtained by fixing *all* varying coordinates have only internal prescribed pairs. Each contains at most one hole, as all the other address coordinates are constant on the holes. Some fiber has a hole and no deletion, contrary to its even cardinality. Label the halves A,B with any deletion in A. Both contain holes.

When k is positive and even, use the cut directly and put q=k. When k is odd we add one aligned contact across j avoiding duplication and, for k=1, avoiding both old crossing ends. Suppress positions of degree two in the resulting paths, retaining each pair of ends as a new prescribed edge. Each path has endpoints in opposite halves exactly when it crosses the cut an odd number of times. Thus suppression preserves crossing parity, giving $q\equiv k+1\equiv 0\pmod 2$ for the number of crossing pairs after the extra contact. For k=1 both crossings persist. For k≥3 at least k−2 original crossings persist and the parity is even. A single additional contact cannot cause a cycle since it does not duplicate a pair. At an initially covered endpoint the contact deletes that position. At a hole it instead covers the hole. Other holes are unchanged.

In applying the induction hypotheses the crossing ends on each side are artificially paired. Each crossing endpoint is thus still covered. We call these endpoints ports. Solve one side, remove those artificial pairs and follow the actual crossing pairs to determine the pairing of the other side. Solve there and expand everything. The second cycle becomes a single spanning cycle when its artificial pairs are replaced by the corresponding paths. These paths are disjoint and exhaust the first half, since cutting its cycle at a nonempty set of artificial pairs leaves no closed component. If a child has only two survivors and two crossing ends it suffices to join them by a free edge. In the main induction the children have at least three.

For fixed deleted position and fixed holes of a child, at most **one** completed matching can be exceptional, since the one hole would have to specify the direction of the layer. A child with no deletion, or more than one hole, has no such danger. With q≥4 and at most one child at risk, solve it first choosing an artificial pairing other than the one possible obstruction. With q≥6 even two risks can be handled. If both obstructions are possible, fix on the first side the preimage under the crossings of one of the artificial pairs needed for the obstruction on the second side. At least four ends are still free, so one can complete avoiding the obstruction in the first. Its resulting paths cannot induce the marked pair on the second side, since a path returning between the two marked ends together with the artificial edge would have been a separate cycle. We call this the marker rule.

## No deletion

A positive even k is immediate. For odd k each side has an odd number of holes. For k≥5 there is an aligned edge not prescribed (use any hole), and one can choose the contact at a hole of a side with just one hole if there is such a side. That side then has no deletion. Since q≥4, the cut works.

For $k=1$ or $3$ and $d\ge 2$, discard the label of the sole hole in each half that has exactly one hole. At least two labels remain. Considering all remaining labels together gives at least $2\cdot 2^{d-1}\ge 4$ candidate aligned edges. For $k=1$ discard the at most two candidates incident to the sole crossing. For $k=3$ discard at most three duplicates. Choose any remaining candidate. In each child with one original hole the deleted position now differs in label from the hole and so there is no exception. A child with at least three original holes cannot be exceptional either. For d=1 take any aligned contact avoiding both sole ends or duplication, possible among four. Neither K₄ child can be exceptional. This proves the intact induction step.

## One deletion, at least three holes

There cannot be this many holes when d=1. For d≥2 choose a varying j maximizing k. Let a,b be the hole counts in A,B. If k is even then a is odd and b even. Only A can be at risk, so k≥4 suffices. If k is odd then a is even and b odd. Choose the supplemental contact at an A hole h. At k=1 at most one choice is excluded by the sole old crossing, as a≥2. Otherwise all choices are legal. The A side keeps its deletion v and loses hole h. The B side is either intact or has a single deletion $h^j$. The new q is k+1 or k−1, the latter exactly when $h^j$ was a prescribed crossing end.

### Large crossing counts

For k≥7 the marker rule suffices. For k=5, q≥4, and both children could be at risk only if a=2 and b=1. For d≥3 at least one choice of h makes an exceptional completion impossible in A. Indeed all original internal pairs in A survive this operation. There are

$$
 (4\cdot 2^{d-1}-1-2-5)/2>0
$$

of them. The two choices leave different holes and would require two different directions for such a completion. No original pair can be aligned in both. Choose accordingly. Hence for d≥3 we need only the cases k≤3.

### A failed cut forces many aligned pairs

Suppose d≥3 and k≤3. When k is odd and a=2, give priority to hitting a hole of the form $v^l$ for a *nonvarying* coordinate l, provided the hit is legal. There is at most one such hole since all holes are then on the side l=1 away from v (after normalizing v to all zeroes). Make any other legal choice if the priority does not apply.

If the cut cannot be completed by the induction rule, at least one of the children permits an exceptional completion of its crossing ends, in some direction l≠j. Such a child has $4\cdot 2^{d-1}-1$ surviving positions and a hole, hence $2^d-1$ prescribed pairs in that completion, all aligned in l. At most q/2 of these are artificial. At most one more internal pair could have been created by suppression. If q=4 no new internal pair was created (the original k was three and we gained a crossing). For q=2 at most one was created. Thus at least $2^d-3\ge 5$ **original** pairs are aligned in l. By maximality of k this l cannot be varying.

An exceptional B completion is impossible for a nonvarying l. It would require a deletion $h^j$ and a remaining hole $(h^j)^l$, so two original holes differ in bit l. Hence it is A that has a remaining hole $v^l$. If k was even we have k=2 and a=1. If k was odd then a=2 and the priority rule means k=1 and the contact at $v^l$ was blocked by the sole crossing.

We can now apply [the dense-half lemma](#appendix-c-a-nearly-prescribed-layer). Take L=A∩{l=0} and R=B∩{l=0}. In L every position except v and at most one w has an original aligned l-pair, since A's exceptional completion has just one artificial pair and no new internal pair in these two cases. All holes lie at l=1. For k=2 there are at least two holes in B. For k=1 the only prescribed crossing of j goes to $(v^l)^j$, at l=1. Thus no L position is paired into R. These are exactly the alternatives required by the lemma, which completes this case.

### The two-dimensional address square

It remains to handle d=2 with a deletion and at least three holes. There are exactly three, in distinct cells. Label the cells A,B,C,D cyclically, using these letters now for individual cliques. Write v=A₀ and denote label i at cell X by Xᵢ. We use the same cut rules. A child on the punctured side can be exceptional only when all three surviving aligned edges within its two cells are the completed pairing.

* If A has no hole, each coordinate cut has one hole on the deletion side and two on the other. The crossing counts are even. Take a positive one. Failure requires k=2 and at least two original aligned pairs from A to its same-side neighbor, since only one artificial pair was added. Thus the other coordinate has positive crossing count too. Failure there would require two other pairs out of A to its other neighbor, impossible with only three positions.
* If the holes are in A,B,C, first split AD from BC. Any positive count works, since it is even and the only hole in AD is in the cell of v. For zero crossings split AB from DC, necessarily with a positive odd count. Try the contact from the B hole to C. The remaining hole in AB lies in A, and any deletion in DC is in C, the same cell as the C hole, so this works. If blocked, k=1 and the crossing goes from B to C since the first cut had zero crossings. Use the A hole instead. A's two other surviving positions are paired internally, precluding saturation on AB. On DC there were no original aligned DC pairs and at most one artificial pair, again precluding saturation. The reflection covers holes in A,C,D.
* For holes in A,B,D split AB from DC. The count is odd. Try the contact from the B hole to C. If legal, AB has its remaining hole in A. Failure then requires q=2 and a possible exceptional DC completion, hence at least two original DC alignments. Indeed if the new contact absorbs an old crossing, a new internal pair would be on AB only. Otherwise no new internal pair is created on DC. The reverse cut AD from BC now has at least two crossings, hence at least three by parity. Its contact from the D hole to C is legal. Failure there would similarly require two original BC alignments. When an exceptional DC completion was possible, the B and D holes must have had the same label (the C deletion aligned to the D hole). Consequently the two sets of two alignments would use four positions among only three eligible C labels. This is impossible.
* In that last configuration, if the B-hole contact is blocked, k=1 and its C endpoint is the end of the sole crossing. Use the A hole. Any deletion in DC is in D, the cell of the D hole. Thus failure requires an exceptional AB completion. The B hole must be B₀, and two original AB alignments must use both covered A positions. The sole crossing therefore goes from B to C₀. The reverse cut AD from BC has at least two crossings, hence at least three. Use the D-hole contact to C. The remaining AD hole is in A. The only risk is a BC exception, which requires the D hole to have label zero. In that case the contact reaches C₀, paired internally to B in this cut, so q≥4. We can avoid the exception by solving BC first.

The preceding cases together with the one-hole result complete the induction. Taking no deletion gives the theorem. ∎

## Appendix A. One deletion and one hole

Write $G_d=Q_d\mathbin{\square}K_4$. A position consists of an address in $Q_d$ and a label in the two-dimensional binary vector space L. All contacts in a cell (one address) are allowed. Along an address edge only equal labels can meet. A jump prescribed as part of the input may be arbitrary.

**Claim.** Delete one position v. Let M be a perfect pairing of all other positions except one hole h. We want a cycle through all survivors containing M with all extra edges in $G_d$. The only exception is that for some address coordinate j we have $h=v^j$ and M contains all the other aligned j-edges. Indeed in this case an odd number of j-crossings are prescribed and no further edge across that cut is available. Superscripts denote single flips.

**Dependencies.** [Fink–Mütze, Theorem 12](https://arxiv.org/pdf/2401.01769#page=4) states for a cube of dimension at least five with two opposite-parity vertices deleted that a perfect pairing of the survivors admits a spanning cycle with only cube edges outside the pairing exactly when the pairing contains no half-layer of the original cube. A half-layer in a dimension consists of all its edges at one of the two parities of the remaining coordinates. We also use [Fink's perfect pairing theorem](https://kam.mff.cuni.cz/~fink/publications/kreweras1.pdf) on an intact spanning cube of $G_r$, dimension r+2≥2.

**Small dimensions.** For d=0 take the triangle. For d=1 the two cells have sizes three and four. With two prescribed crossings join their ends through the hole on the smaller side and through the internal pair on the larger side. With one or three prescribed crossings, add one crossing avoiding the two endpoints of the sole crossing when there is only one (at least one of the three labels works), and avoiding duplication when there are three. With three crossings absence of a choice is exactly the exception. With no crossing use two distinct common labels avoiding the two cells' internal prescribed pairs, and at size three include its unique hole. This works since among the two possible partners of the hole at most one is forbidden by a pair on the other side. Suppression and joining two complete cells now give a cycle, with size two after suppression meaning just join the two external ends. For d=2 use the [fifteen-vertex lemma](#appendix-b-the-fifteen-vertex-case).

**Three choices of a spanning cube for d≥3.** Translate v to (0,0) and put h=(u,l). Write p for the parity of u. For each nonzero γ in L make the label square using as directions the two nonzero elements other than γ. Its label parity is the functional $\rho_{\gamma}$ with kernel {0,γ}. This gives a spanning cube of dimension d+2. Choose t=(u,s) other than h with

$$
   \rho_{\gamma}(s)\equiv 1+p \pmod 2.
$$

There are two choices of the required label parity before excluding h. Such t cannot equal v. If p=1 and γ≠l, take s=γ. Otherwise use any permissible choice.

Add the host edge ht and suppress t by replacing the prescribed pair tr with hr. The resulting perfect pairing $M_{\gamma}$ has just v,t deleted, of opposite cube parity. A Hamilton completion by this cube expands to the desired cycle. Suppose all three attempts fail. Each $M_{\gamma}$ then contains a half-layer of its spanning cube. All half-layer edges must be old M edges except possibly an edge at h.

A half-layer in label direction β avoiding v prescribes one edge in every cell, independently of the square containing β. At even addresses it uses the pair complementary to {0,β}, at odd addresses the pair {0,β}. Two different such directions are incompatible, since their pairs overlap in one vertex of any cell away from h. No one label direction occurs in all three squares. There must therefore be an address half-layer, say along j for γ. In the cell at address w its prescribed labels are exactly

$$
  \rho_{\gamma}(z)\equiv 1+\operatorname{parity}(w\text{ off }j)\pmod 2 .
$$

This layer is incompatible with a label half-layer for either other square. For β≠γ its prescribed edge has one endpoint in the displayed set in every cell. For β=γ both its endpoints are in the set wherever the j bit is zero. An address half-layer in a different address direction for another square is likewise incompatible. The two independent label parity equations have a common solution in each cell, and the two required partners of that position are distinct.

To see that these conflicts concern the original matching $M$, choose the comparison address $w$ outside $u$ and all addresses $u^i$ for the address directions $i$ under comparison. This excludes at most three of the $2^d\ge 8$ addresses. Even when $\beta=\gamma$ requires $w_j=0$, at least four addresses satisfy that condition before exclusions. Neither required edge at the chosen address can meet $h$, so both would have to belong to $M$.

Consequently **all three layers have the same address direction j**. Avoiding t as well as v requires $u_j=1$, since t has opposite parity to v.

At each interface of this direction, let its tag be the remaining address bits. At even tags the union of the three layer requirements contains every nonzero label, and at odd tags it contains every label. Except for a requirement incident to h, all are prescribed by M. If the tag of h is odd, the union contains h. Any layer using h must arise by replacing tr with hr where r=$h^j$. Yet the label of t is also required by the union at that interface, and its alignment was prescribed in M since it does not touch h. This is impossible. If the tag is even and l≠0, take a γ different from l. Its layer uses h, and by the choice rule t has nonzero label γ since p=1. Its alignment is again required, a contradiction.

It follows that the remaining case has l=0 and the tag of h even. Every nonzero label is paired by M straight across j, as is label zero on all odd tags.

### Resolving the common layer

Split along j, with v in side A and h in side B. If $h\ne v^j$ use the aligned contact at h, on its nonzero even tag z (the tag, not its label). Otherwise, outside the asserted exception there is an unprescribed surviving aligned edge, necessarily at label zero on some nonzero even tag z. Use it. This single new edge cannot close a cycle. Suppress each of its endpoints covered by M. The new matching of ends still contains all nonzero labels paired across the split. Side A has exactly two deleted label-zero positions, at tags 0 and z, and no hole. The only possible internal pairs on side A have label zero at both ends.

We construct a system of disjoint paths through A with ends at crossing ports. Take a simple shortest tag path from 0 to z. Add one aligned edge along each step of this path, alternating between two nonzero labels. At the end cells the remaining two labels are nonzero, so pair them. At every internal cell on the path pair the two remaining labels, zero and a nonzero one. Off the path pair zero to a nonzero label and pair the two other labels. This is a host perfect matching on the surviving positions of A. Its union with the internal prescribed pairs has no cycle, since every label-zero position meets a nonzero label which is an external port. Thus it gives the required paths, including a path of one edge whenever two external ports meet directly.

Following these paths and their crossing pairs gives a pairing on the B ports. In the first case B is intact and now perfectly paired. Apply Fink. In the second case B has deletion (z,0) and hole (0,0), writing positions in tag coordinates. Since z is nonzero even, this is not the exceptional case and induction on d applies. Expand the artificial pairs by the paths through A and restore the suppressed contact. This proves the claim. ∎

[Back to the main proof](#induction-and-cutting-rules)

## Appendix B. The fifteen-vertex case

**Claim.** Give the four cells of $Q_2\square K_4$ cyclic names $A,B,C,D$, and write the labels in each as $0,1,2,3$. Delete one vertex $v$. On all survivors except one hole $h$, prescribe an arbitrary perfect pairing $P$ in the complete graph. There is a cycle on all fifteen survivors containing $P$, with every other edge in the host, except precisely when $h=v^j$ in an address coordinate $j$ and $P$ consists of all seven surviving aligned edges of that direction. In the exception there are seven prescribed crossings of the cut and no possible further crossing.

By symmetries put $v=A_0$. Within a cell all contacts are available. Across an address edge the contacts are aligned by label. Prescribed pairs need not obey these restrictions.

### Elementary operations

When a new contact joins distinct prescribed paths, suppress the interiors and retain the resulting pair of ends. A contact meeting a hole makes the hole a path end. Represented pairs are expanded at the end. When the pairing across a two-half split has positive even size, pair the exposed ends arbitrarily within the first half and solve it. Delete those artificial pairs. Carry the resulting paths through the crossing pairs into the second half, solve it with these represented pairs prescribed, and expand. This works also with a hole in either half as long as its local solution visits that hole. Thus one may choose the artificial pairing on the first side, but must solve every transferred pairing on the other.

We need three facts for adjacent cells.

1. **Four and four, perfectly paired.** With two prescribed crossings, each cell has two external positions and one internal pair. Join the external positions through that pair, in either order independently. With four crossings, pair one cell's positions arbitrarily, and use any different matching from the one carried to the other cell. Thus in either case one can use only internal free edges and, in either specified cell, realize at least two of the three local perfect matchings. In particular, among any two distinct edges at one specified vertex in that cell one can realize at least one. With no prescribed crossings, one may use an aligned contact at any chosen label and a second at any other label avoiding the two prescribed mates of the first. Close internally on the two remaining labels in each cell. The two chosen labels belong to different prescribed pairs in each cell, so each cell gives one path.
2. **Three and four, one hole.** Arbitrary prescribed pairs covering the other six positions admit completion except when the three aligned contacts are all prescribed, with the hole opposite the deletion. With one prescribed crossing choose one aligned contact avoiding both its endpoint labels. With three, choose one aligned contact not already prescribed. The latter choice fails only in the exception. In either case the hole is in the larger cell. The smaller cell has two live external ends after suppression, joined directly. The larger cell similarly has two external ends, joined through its remaining isolated hole or through its one remaining internal pair. With two prescribed crossings the hole is in the smaller cell. Join the crossing ends through that hole there, and through the internal pair in the larger cell. With no prescribed crossing the hole must again be in the smaller cell. Use two aligned contacts, one at its hole, the other chosen to avoid the mate of that label in the larger cell. Close each cell by a path between the two contact positions through its prescribed pairs. In the exception the odd cut is exhausted.
3. **Two and four, perfectly paired.** Suppose the smaller cell has labels $j,k$. Two prescribed crossings work by joining the small cell directly and the large one through its internal pair. With no crossing one must use both aligned contacts. This succeeds exactly when the larger cell does not already pair $j,k$ together. Thus there is just one bad pairing, the one pairing $j,k$ in both cells and pairing the other two positions in the larger cell.

### Hole in the same or an adjacent cell

Take $h$ in $A$ or $B$, and split into $L=A,B$ and $R=D,C$. The number of prescribed crossings is even. With a positive number, solve $L$ first by fact 2 and $R$ second by fact 1. With four or more crossings one can avoid the unique possible obstruction in $L$ by the choice of artificial pairs.

With two crossings forcing that obstruction, $h=B_0$, the exposed positions are $A_s,B_s$, and the other two nonzero labels $i,j$ give prescribed aligned pairs. Use the contact $A_sB_s$, carrying the path through these positions to $R$. The remaining five positions have the cycle

$$
 A_i A_j B_j B_0 B_i A_i.
$$

Solve $R$ with the carried pair prescribed. It suffices to obtain a free edge among $D_iD_j,C_0 C_i,C_0 C_j$, since one can cut it and its parallel free edge in the five-cycle and join across the split by two aligned contacts. If $R$ has any prescribed intercell pair, fact 1 gives one of the two requested $C$-edges. Otherwise use the two aligned contacts of fact 1 starting at $s$. A second contact at zero leaves the requested $D$-edge, and one at $i$ or $j$ leaves a requested $C$-edge.

Now suppose there are no crossings of the split. If $h$ is in $A$, first try the other split if it has crossings, which the preceding argument settles. Otherwise all pairs are internal to cells. Fact 2 gives a cycle in $L$ with a free aligned contact, and fact 1 a cycle in $R$ with its parallel free contact. Splice as before.

For $h$ in $B$ there are one or three prescribed crossings within $L$. If fact 2 succeeds, its solution uses one free aligned contact. If $R$ has no intercell pair, splice at this contact by fact 1. Otherwise splice in $B,C$ using a free edge at $h$. Indeed, if the aligned contact misses $h$, the cycle in $L$ uses two internal edges there. If it hits $h$, after suppression the two external ends in $B$ must be joined through the internal pair in either order, giving two choices for the free edge at $h$. In either event fact 1 supplies a parallel free edge for at least one choice.

Finally, if $L$ is exceptional, $P$ pairs all nonzero labels across $A,B$ and $h=B_0$. Unless the claimed global exception holds, use one unprescribed aligned contact $D_r C_r$ and suppress its two ends. There are now three positions in each of $D,C$, with one or three prescribed crossings. Choose a **virtual** contact $D_i C_m$, with $i,m\ne r$, $i\ne 0$ and $m\ne i$. With one crossing avoid its endpoint in each cell, possible since there are at least two choices of $i$ before this avoidance and at least two choices of $m$ after fixing $i$. With three crossings, fix any admissible $i$. At least two choices of $m$ remain, and at most one duplicates a represented pair. After suppression both remaining positions in each cell are external, so close internally. Undo the suppressions in reverse order, restoring the real contact $D_r C_r$ when its turn comes. Expand the virtual contact through $L$ along the appropriate path below.

$$
 D_i A_i B_i B_0 B_k A_k A_m B_m C_m
 \quad (m\ne 0,\ \{i,k,m\}=\{1,2,3\})
$$

or by

$$
 D_i A_i B_i B_j A_j A_k B_k B_0 C_0
 \quad (m=0,\ \{i,j,k\}=\{1,2,3\}).
$$

This completes the same and adjacent cases.

### Hole diagonally opposite

Let $h=C_t$. Put $I=\{1,2,3\}$, $T=I\setminus\{t\}$, so $|T|\ge2$. Let $X,Y,Z$ be the subsets of $I$ whose $A$-positions have prescribed mates in $B,D,C$ respectively. Positions left over in $A$ are paired internally. Write $m,m'$ for the prescribed crossing counts of $AB\mid DC$ and $AD\mid BC$. Both are odd. Interchanging $B,D$ interchanges $m,m'$ and $X,Y$.

Try a free contact $A_iD_i$, $i\in I$, not in $P$. Suppress its ends and split $AB\mid DC$. The crossing count $k$ becomes $m+1$ if neither end belonged to a crossing and $m-1$ otherwise. Indeed, two old crossing pairs would be replaced by one. We require $k>0$. Solve $A,B$ first and $D,C$ second.

* In $A,B$ fact 3 applies. We can avoid its single bad pairing if $k\ge4$ by choosing the artificial pairing, or if any $A,B$ pair is already present. When all four $B$-positions are paired within $B$, failure requires that $B_0$ be paired to $B_i$.
* In $D,C$ fact 2 applies. It always succeeds for $i\in T$. For $i=t$, a pair internal to $D$ also suffices, or any other reason why not all three surviving aligned contacts can be prescribed after transfer.

If $m\ge5$, any available $i\in T$ works. If all those contacts are already prescribed, reverse the split and try $A_iB_i$ for $i\in T$. At least one other $A,D$ pair then survives in the first half. Even when $m'=1$ we can avoid the sole crossing, since all these $A_i$ are paired in $D$ and at most one $B_i$ is incident to the crossing. By symmetry assume from now on $m,m'\in\{1,3\}$.

**At least two mates in one neighboring cell.** Say $|X|\ge2$. If $m=3$, take any available $i\in T$, which exists since at most one $A_i$ has a mate outside $B$. If $m=1$, take any $i\in I$ avoiding both ends of the unique crossing. Either way an $A,B$ pair survives. In the second case even $i=t$ is safe. Indeed $k=2$, the new pair crosses, and an exception after transfer would need two original $D,C$ pairs. Together with $X$ these give $m'\ge4$.

**One mate in each neighboring cell.** Then the third mate is in $C$, say at label $z$ of $A$, and $m=m'=3$ since each count is at least two. Take $i=z$, retaining the $A,B$ pair. Only $z=t$ needs attention. In $D$ there is one mate in $A$, and exactly one position paired into $B,C$ by the count $m'=3$. The remaining pair is internal. If it misses $D_t$, it survives, so we are done.

Otherwise use $D_t C_t$ instead, suppressing only $D_t$, and split $AD\mid BC$. The former internal pair through $D_t$ now crosses to the hole, giving four crossings. On the first side $A,D$ each have three positions and share a single prescribed pair. Complete to three intercell pairs by a bijection on the two remaining positions per cell. There are two common labels, so choose an aligned contact different from the fixed pair. If it shares an end with that pair, neither bijection uses it. Otherwise just one bijection uses it, and we take the other. Add that contact and suppress its ends, leaving two external ends per cell, joined directly. The other side $B,C$ now has no hole and fact 1 applies after transfer.

**One mate in a neighboring cell in total.** Say $X=\{q\}$, $Y=\varnothing$. With $m=3$ choose $i\in T\setminus\{q\}$, preserving the $A,B$ pair. With $m=1$ the other two $A$-positions must be paired together, since two mates in $C$ would already give two crossings. Again try $i\in T\setminus\{q\}$, avoiding the sole crossing. If impossible it ends at $D_s$ for the only candidate $s$, and comes from $B$. Then $I=\{s,t,q\}$. Take $i=t$. The new pair crosses and $k=2$. An exception after transfer again requires two old $D,C$ pairs, which together with the $A,B$ and $B,D$ pairs force $m'\ge4$.

**No mates in neighboring cells.** With three mates in $C$ the crossing counts are both three, exhausted by those mates. Thus $B$ is paired internally. Choose $i\in T$ avoiding the mate of $B_0$ in $B$, as desired. Otherwise there is just one mate in $C$, at $A_q$. If $m=3$, take $i\in T\setminus\{q\}$. Either $D_i$ is not in a crossing and $k=4$, or its mate is in $B$, so suppression creates an $A,B$ pair and $k=2$. The same applies with the other split when $m'=3$. Finally if $m=m'=1$, both $B,D$ are paired internally. Take $i\in I\setminus\{q\}$ avoiding the mate of $B_0$. This gives $k=2$, and a pair internal to $D$ survives even if $i=t$.

All cases give one cycle. Expanding the represented pairs uses only the claimed host contacts outside $P$. ∎

[Back to the main proof](#induction-and-cutting-rules)

## Appendix C. A nearly prescribed layer

### Avoiding a free edge for a perfect pairing

**Lemma.** For any perfect pairing P of the vertices of $G_r$ and any one edge e of that host, there is a disjoint perfect matching N of host edges with P∪N one Hamilton cycle and e∉N. This only asserts avoidance in the free matching, even when e itself is prescribed. The corresponding assertion is not assumed for other hosts.

For r=0 there are two alternative matchings on four labels. Otherwise if P has any crossing in any address direction, split there. The count is positive even. If e crosses that split, no additional crossing is needed so e is avoided. Otherwise solve the half containing e first. Pair crossing ends on this half arbitrarily and use induction to avoid e. The paths on removing the artificial pairs determine the artificial pairs in the other half. Solve there likewise without a restriction and expand. This is the same joining argument as in the [main proof](#induction-and-cutting-rules).

In the remaining case P is internal to each cell. If e is an address edge, split along its direction, otherwise use any address direction. Identify the label sets of the two halves. Solve the first half with a free matching N₀. If e is internal to a half, take that half first and avoid e by induction. If e crosses at a label s (including the remaining address bits in a label), use induction to avoid in N₀ the edge from s to its mate under the second half's pairing. Copy N₀ into the second half. With that half's pairing this produces cycles, possibly doubled edges. Cut one copied edge in each cycle and the corresponding original edge in the first half, replacing the two by the two aligned crossings at their ends. Each operation inserts an entire new cycle into the growing first cycle. The cut in the cycle containing s can avoid s, since in the crossing case this is not a doubled edge and there are at least two copied edges. Thus e is avoided. ∎

### Dense half of an address layer

**Lemma.** Let $G_d$ have one deletion v and at least three holes, at most one per cell. Use two distinct address directions j and l, the zero sides containing v. All holes lie at l=1. At least one hole lies at j=1. In the quarter L with j=l=0, every position other than v and at most one exception w has a prescribed aligned l-edge. Put R={j=1,l=0}. Suppose either at least two holes lie at j=1 or no position of L has a prescribed partner in R. Assuming the intact case of the [inductive statement](#inductive-statement) in address dimension d−1, the prescription extends.

**Proof.** First select a hole g on j=1. Put z=$g^l$ in R, and add the aligned contact zg. Since z is covered and g is not, suppress z and pair its former mate with g. There is no cycle. The near half L∪R now has two deletions v,z and no hole. The far half is intact with at least two holes remaining. Its eventual matching of ends is handled by the **intact** theorem in dimension d−1 (included in the induction hypothesis). All nonexceptional positions in L other than v still lead to the far half.

There is just one constraint on choosing g. If the exceptional w was paired into R, ensure that after the choice either that pair no longer links L and R or at least one R position leads to the far half. In that case there are at least two options for g. If initially at least two positions of R lead to the far half, at most one is lost. If just one does, avoid taking it for z. If none does and the mate of z lies in R, that mate now leads to g, while a mate in L removes the only pair between L and R.

We construct covering paths through the near half with their ends precisely the ports leading to the far half. Complete the prescribed pairs *internal to R* to a perfect pairing on the intact copy of $G_{d-2}$ there by including z again. If a pair wt between L and R remains, include zt in this completion. Otherwise pair z to any port not internally matched, which exists by oddness of |R|−1. Fill the remaining ports arbitrarily. Write $v'$ for the copy of $v$ in $R$. If $z$ and $v'$ are adjacent in $R$, use the [avoidance lemma](#avoiding-a-free-edge-for-a-perfect-pairing) to choose a Hamilton companion $N$ avoiding $zv'$. Otherwise any Hamilton companion works, including when $z=v'$, since a matching has no loops. Thus $s=N(z)$ differs from $v'$, so its copy $s'$ in $L$ survives.

Delete z and the artificial completion pairs in R. The remaining internal prescribed pairs and the free edges of N form disjoint paths. Join s to s' across j. If wt remains and s'=w, this contact together with wt cannot close a cycle. Indeed removing z from the Hamilton cycle first gave a path from t to s. The existence of an R port leading to the far half implies at least two such ports by parity when wt remains, so at least one additional artificial pair is deleted and t and s are no longer connected. In all other cases no cycle is possible via this contact.

Complete the free matching on L outside v and s'. A product $G_r$ minus any two positions has a perfect matching. In the same cell just pair the remaining positions locally. In different cells choose a shortest address path between them and put one aligned contact on each step, avoiding the two deleted positions and using different labels on successive steps. This is possible greedily with four labels. Pair the even remainders in the cliques. These free edges within L create no cycle, since every one touches a port leading to the far half (only w might not).

The covering paths now induce a pairing on the far ports after following their prescribed crossings. This pairing together with the far internal prescriptions has the same remaining holes. Apply the intact induction hypothesis there and expand the paths including the suppressed contact at z. ∎

[Back to the main proof](#induction-and-cutting-rules)
