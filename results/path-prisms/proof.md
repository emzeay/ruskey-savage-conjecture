# Hamiltonian extensions on paths of three-cubes

Write $P_m$ for a path on $m$ vertices and $Q_k$ for the binary $k$-cube. The Cartesian product $P_m\square Q_3$ consists of $m$ successive copies of the three-cube, with each pair of consecutive layers joined at corresponding labels. Call the edges between two successive layers a *seam*.

We prove two extension theorems by computer-assisted induction. In each case the computation checks a finite set of transitions that works for **every** length. The key is to remember a family of possible pairings of path ends after a prefix. One pairing may work for one continuation and another pairing for a different continuation.

1. [Perfect pairings](#1-perfect-pairings) may use nonedges. We supply all remaining edges inside the product.
2. [Ordinary matchings](#2-ordinary-matchings) may leave any number of vertices uncovered. All edges of the cycle lie in the product.

[Sharpness for square layers](#3-square-layers) · [Reproduce both calculations](#reproduction)

## 1. Perfect pairings

**Theorem 1.** For every $m\ge 1$ and any perfect pairing $P$ of the vertices of $P_m\square Q_3$, including pairs of non-neighbours, there is a perfect matching $F$ of ordinary edges for which $P+F$ is a single Hamilton cycle. Here the path has $m$ vertices. In fact across every seam (cut between consecutive layers) $F$ uses zero, two or four edges. If no pair of $P$ crosses a seam, $F$ uses two or four across that seam.

**Corollary.** For any finite nonempty graph $G$ having a spanning path and every $b\ge3$, $G\square Q_b$ is pairing-Hamiltonian. Indeed $G\square Q_{b-3}$ has a spanning path by doubling in each new axis and joining two copies at corresponding ends. Restrict its product with $Q_3$ to the spanning path prism. In particular this gives positive answers to both cases of [Alahmadi et al., Open Problem 1](https://dmtcs.episciences.org/articles/2105/download#page=13) for $C_m\square Q_3,C_m\square Q_4$. Here every site is paired. The next theorem allows uncovered sites.

### Reduction to words

Induct on $m$. If some seam has a prescribed pair across it, the number crossing it is positive and even because each layer has eight vertices. In the prefix keep the internal pairs and provisionally pair off the crossing endpoints in any fashion. Induct there. Removing those provisional pairs from the single resulting circle leaves disjoint spanning paths. Extend them by the actual crossing pairs, obtaining a matching of the crossing endpoints of the suffix interpreted as paths through the entire prefix. Complete this matching together with the suffix's internal pairs by induction in the suffix. Expand paths. No companion edge crosses the chosen seam and the other upper bounds are inherited. A seam crossed by no original pair necessarily uses some companion edges in a Hamilton circle, hence at least two. There is no issue with nonedges as all virtual pairs are in the input to the induction, never output as companion edges.

It remains to handle arbitrarily long words of complete pairings on individual layers, including one-letter words. We give a check independent of the word length.

### Records

Write the eight labels as 0 through 7. After a nonfinal prefix keep all unions of paths covering it, using all its test pairs and a supplementary matching. Only two or four vertices in its last layer lack a supplementary edge. The **record** $h$ is the unordered pairing of those labels represented by the paths. There are no other components. To process a new layer with test $p$, extend each previous end by the ordinary edge to its copy in this layer, thereby installing $h$ as paths between labels. For the very first layer alone take $h$ empty. Add an arbitrary partial ordinary matching $g$ of the three-cube, disjoint in vertices from $h$.

The current graph after compressing the earlier paths is $p+h+g$. All test edges have been used. If the components are paths with two or four free vertices, the new pairing between their ends is the new record. If the graph is one circle, we can finish here. Discard any other outcome. In particular we discard one circle plus further paths, or two circles. Expanding old paths is legitimate even for a pair parallel to a test edge. The record carries all the information needed for this transition.

The routine `step(p, h)` in [pairings.py](pairings.py) computes the set of output records and adds the empty tuple as a distinct signal for successful termination. There are 105 tests $p$ and 108 ordinary partial matchings $g$ including the empty one. We only need $2\le |g|+|h|\le4$. To check a transition start a dictionary $q$ of current path partners from $p$. Insert the edges of $h$ then $g$. Both labels $x$, $y$ must still be keys. If they are current partners, a circle closes, which is legal only if no other paths remain. Since at most four links are being added this can then only happen on the last link. Otherwise splice the two paths by matching their former partners in $q$ after deleting $x$, $y$. When no circle closed, the remaining partners are the new record. This proves the code's local rule.

### Universal closure check

Let $X$ be a family of realizable records. Given any next letter $p$, take the union of `step(p, h)` for all $h$ in $X$. Check the termination signal is present and after removing it that there is a nonempty family $Y$. We want $Y$ to suffice for every further suffix. Enlarging a family preserves every possible response. A single simultaneous cube automorphism applied to all records is harmless since the future tests range over *all* pairings.

Start a list with the singleton family containing the special empty input. For each family in the list and each test $p$ perform the preceding checks. If $Y$ does not contain an automorphic image of a noninitial family already listed, append $Y$ to the list and store all its images for later inclusion checks. Process every appended family in turn. The initial family is used only at the start. Automorphisms used are all bit permutations and translations of the labels, which preserve every ordinary edge. In particular the procedure never uses a separate relabelling for each record of a family.

When the list terminates, induction on the word length proves the result. The first letter can finish or realize a superset of an image of a listed noninitial family. For any subsequent letter pull it back by that image, use the checked rule for the family, then push forward. Again we can finish or realize such a superset. No consistency of earlier companion choices across different records is needed, since the ultimately chosen response can be traced back through one realizing record per step. Choosing a path system may therefore depend on the entire word.

## 2. Ordinary matchings

**Theorem 2.** Let $P_m$ be the path on $m\ge1$ vertices. Every matching of $P_m\square Q_3$ lies in a Hamilton cycle of this graph. In particular let $Q_n=Q_{n-3}\square Q_3$ with $n\ge3$. If the edges prescribed between the three-dimensional fibres all project to edges of a single spanning path of $Q_{n-3}$, a Hamilton extension exists, with no restrictions on internal edges, loads, orientations or the uncovered vertices. The path can depend on the matching. Equivalently one may restrict to any spanning subgraph isomorphic to such a path prism, for prescriptions in the subgraph.

In Theorem 1, even nonedges can be prescribed in a perfect pairing. In Theorem 2 the prescribed edges (called marks) belong to the graph and may leave vertices uncovered. Neither statement contains the other.

### Invariant

Use labels 0 to 7 inside a layer. A letter, conditional on the required incoming labels $A$, consists of a set $B$ of required outgoing labels disjoint from $A$ and an ordinary matching $I$ of the remaining labels. Add extra internal edges to make $I$ maximal there. Any global prescription can be extended to this form independently in every layer since the seam requirements already occupy their endpoints. A final letter must have $B$ empty. A nonfinal letter may require nothing in $B$ as well.

Keep the family $X$ of achievable path systems at a seam. Each covers the processed prefix by nontrivial paths meeting all marks there, with two ends per path on its last layer. Record the pairing of those ends and give every end its aligned crossing into the next layer. The exposed labels must include the marks $A$ on that seam, but the other crossings are optional. The exposed set has equal numbers of both label parities by summing degrees two over the two physical shores of the processed prefix, including one crossing per end. There are

$$
\sum_{j=0}^{4}\binom4j^2(2j-1)!!=1+16+108+240+105=470
$$

pairings on balanced subsets. Use the empty record only as the initial input or as the signal that it is possible to close. The initial entry is $(\varnothing,\{\text{empty}\})$.

For each record in $X$ extend its path ends over their aligned edges and compress the prior paths into edges $h$. Their endpoints are actual sites in the new layer. Process all simple subgraphs $g$ of the layer's twelve edges. Require $I\subseteq g$. All vertices in $h+g$ must have degree one or two. Keep the resulting degree-one pairing only if there is no closed circuit, and only for $B$ contained among the ends. Every degree-one end will use an outgoing seam edge. This gives the union $Y$ of achievable new records for continuation. For the final-layer test, check instead for all degrees two and exactly one circuit. Each such transition corresponds to an actual graph in the strip, since $h$ is a compression, even when parallel to an edge of $g$. Edges in $h$ are never output as actual internal edges.

### Finite verification

[matchings.cpp](matchings.cpp) enumerates records by repeatedly leaving the first unused site fixed in the partner array (unexposed) or pairing it with a later unused site. It generates all internal subsets and all 108 internal matchings. It tabulates the transition described above *before* filtering for $B$. Components are initialized by $h$. Adding an edge within a component increments the circuit count. This counts exactly closed components when maximum degree is two. Ends in the same component are then paired. For each available internal matching $I$ the mask of possible outputs is recorded, including index zero when final closure works.

For each queued family with requirement $A$, take the union of outputs over its records, separately for each internal $I$. Test every disjoint $B$ and every maximal $I$ outside $A\cup B$. For $B$ empty require a possible closing response. Whether $B$ is empty or not, require a nonempty family $Y$ for a further layer. It remains to certify the new pair $(B,Y)$.

A family suffices for a larger one with the same boundary requirement, since every continuation possible using the smaller family remains possible. This holds also with simultaneous bit permutations and translations on the eight labels of that boundary, carrying its required subset to the new subset. Indeed pull the remaining letters back by the same isometry and push the resulting continuation forward. Thus if the list already has a stored image with requirement $B$ whose records are contained in $Y$, this transition succeeds. Otherwise add $(B,Y)$ and store all its images, dropping any earlier strict supersets from the lookup table. A queued family need not be tested if all its stored images have been superseded. The list order never removes the initial test. Equal families from other insertions need only one representative. Distinct images of the same family never stand in a strict inclusion.

On termination, each newly produced family in the transitions of the initial or surviving representatives contains some surviving image. Indeed deleting an image requires a replacement subset. The first representative and all surviving representatives were tested. By induction on the desired length, this closed list suffices for every word of required marks. We retain realizability of every record of one such image, not necessarily by the same choice of previous free edges. One final cycle traces back through one choice per layer.

## 3. Square layers

The second theorem fails for $P_3\square Q_2$. Prescribe both edges of one direction in the first square and both edges of the perpendicular direction in the second. A Hamilton cycle must cross the first seam a positive even number of times. Four crossings saturate the second layer together with its prescribed edges, cutting off the last layer. With two crossings the first layer forms a path. Its third internal edge is perpendicular to its prescribed edges, so its ends are the endpoints of the opposite perpendicular edge. Their copies in the second layer are already paired by a prescribed edge. This closes a cycle before reaching the last layer. $\square$

## Reproduction

Run these commands in this directory with Python 3 (standard library) and GCC with GNU libstdc++ for its bitset iteration methods.

```sh
python3 pairings.py
g++ -std=c++17 -O3 matchings.cpp -o /tmp/check-path-prisms
/tmp/check-path-prisms
```

The final lines of the two checks are, respectively,

```text
tests 105 free 108 families 300 extensions 31500
done 995 inputs, computed 148091 generated 1276 minimal 37730 depth 7
```

The $C$++ checker reports progress before the final line. The depth is the largest depth of a surviving representative in the queue. Closure of the family under all next layers proves the statement for unbounded length. Either checker stops with an error on a failed transition or if its queue limit is exceeded.
