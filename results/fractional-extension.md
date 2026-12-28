# A fractional extension in every dimension

Let $M$ be a matching in $Q_n$. For a set of vertices $X$, let $\delta(X)$ be the edges with exactly one endpoint in $X$. Write $x(F)=\sum_{e\in F}x_e$ for the total weight of an edge set.

**Theorem.** For every $n\ge 2$ there are weights $x_e\in[0,1]$ on the cube edges satisfying

- $x_e=1$ for every $e\in M$,
- $x(\delta(\{v\}))=2$ for every vertex $v$,
- $x(\delta(X))\ge 2$ for every nonempty proper vertex set $X$.

All weights can be chosen as integer multiples of $2^{-(n-2)}$.

These are the subtour constraints for a Hamilton cycle with the prescribed edges fixed. With integral weights, the degree equations give disjoint cycles and the cut inequalities force a single cycle. Here we allow fractional weights.

## Proof

We average two constructions. One controls cuts inside the two halves of the cube. The other connects every one of its circuits across the two halves.

For $n=2$ give every edge of the square weight one. Suppose $n\ge 3$ and choose a coordinate $q$ used by some edge of $M$, choosing any coordinate if $M$ is empty. Split along $q$. Call the edges between the halves *rungs* and the others *horizontal edges*.

**First construction.** Apply induction in each half to the prescribed edges within it. Combine these two weightings and give the rungs weight zero. Call the result $Z$.

**Second construction.** Build a spanning multigraph $D$ of degree two. Label each rung by the string obtained by erasing bit $q$. Write $E_a,O_a$ for the even and odd vertices of rung $a$, using parity of the full string.

For each prescribed edge $E_aO_b$, draw an arrow $a\to b$. Each label has at most one incoming and one outgoing arrow because $M$ is a matching. Each weakly connected component (ignoring arrow directions) therefore gives one of the following circuits.

| Component | Circuit in $D$ |
| --- | --- |
| A loop or an isolated label | Use the rung twice. |
| A directed cycle of length at least two | Use its prescribed edges and all of its rungs, alternating between them. |
| A path with at least one arrow | Follow the sequence of labels in one half, cross the final rung, return along the same sequence in reverse in the other half, and cross the initial rung. |

Each circuit visits both endpoints of every rung in its component exactly once, so the circuits partition the vertices. In a directed two-cycle, the two arrows represent distinct horizontal edges in opposite halves. In the path case each arrow joins adjacent labels, and the circuit uses both horizontal copies of that step. Thus it includes every prescribed edge of the path.

Every circuit meets both halves. There are at least two circuits. If $M$ is nonempty, a prescribed rung gives a loop by itself and other labels remain. Otherwise all labels are isolated.

**Average the two constructions.** Regard $D_e$ as the multiplicity of $e$ and put

$$
x_e=\frac{Z_e+D_e}{2}.
$$

The weighted degree is two everywhere. A prescribed horizontal edge has weight one in each construction. A prescribed rung has multiplicities zero and two. Only rungs can occur twice in $D$, and all have zero weight in $Z$. This proves the edge bounds and prescriptions.

A cut *splits* a half when that half has vertices on both sides of the cut. For a nontrivial cut we have the following lower bounds before averaging.

| Halves split | Contribution from $Z$ | Contribution from $D$ |
| --- | ---: | ---: |
| Both | 4 | 0 |
| Exactly one | 2 | 2 |
| Neither | 0 | 4 |

The first column of bounds follows by induction. If exactly one half splits, choose a vertex on the side opposite the intact half. Its circuit visits that half and crosses the cut at least twice. If neither half splits, the cut separates the halves, and at least two circuits cross it twice each.

The average is therefore at least two on every nontrivial cut. Averaging introduces at most one additional factor of two in the denominator at each step, starting from integer weights in dimension two. $\square$

## Why taking the average matters

For a prescribed rung, $Z$ omits it and $D$ uses it twice. Their average gives precisely the required weight. Similarly, each construction supplies the cut weight the other can lack. The proof does not give a way to round the average to a Hamilton cycle.

The [bounded-list theorem](cut-surplus.md) gives another solution to these constraints. It averages a constant number of spanning cycle covers, so the denominator can be bounded independently of $n$. The individual covers may still have several components.
