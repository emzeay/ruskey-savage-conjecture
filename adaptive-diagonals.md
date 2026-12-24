# At most one diagonal per square

Fix any two coordinates of $Q_n$, where $n\ge 2$. Holding the other coordinates fixed partitions the vertices into $2^{n-2}$ disjoint squares. Add both diagonals of each square.

**Theorem.** For every matching $M$ of ordinary cube edges, there is a Hamilton cycle in this enlarged graph containing $M$ that uses at most one diagonal in each square of this partition. In particular, at most $2^{n-2}$ extra edges are needed for any individual matching.

The coordinate pair is fixed in advance. Which diagonals to keep can depend on $M$.

## Proof

Start with a Hamilton cycle supplied by the [one-extra-direction theorem](diagonal-augmentation.md). We show how to remove both diagonals from any square where both occur.

Name the corners $A,B,C,D$ in cyclic order. Remove the diagonals $AC$ and $BD$ from the tour. This leaves two disjoint paths spanning all vertices. Each path has one endpoint from each removed edge, so there are only two cases.

| Endpoints of the two paths | Square sides to insert |
| --- | --- |
| $A,B$ and $C,D$ | $AD$ and $BC$ |
| $A,D$ and $B,C$ | $AB$ and $CD$ |

In either row, both new edges go between distinct paths and hence neither edge is already present. The first insertion joins the paths and the second closes the tour. No edge of $M$ was removed.

Repeat using the current tour to choose the appropriate row. Each step removes two diagonals and introduces none. The process terminates with a Hamilton cycle of the required kind. $\square$

## A parity constraint

The two parity classes have equal size and therefore equal degree sums in the cycle. An ordinary edge contributes one to each sum. A diagonal contributes two to one sum. Consequently the number of even–even diagonals equals the number of odd–odd diagonals.

In particular, a bound of at most one diagonal **in the whole cube** for every matching would imply the original conjecture. The theorem above allows one **per square**.
