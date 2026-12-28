# The Ruskey-Savage conjecture

**[Conjecture (Ruskey and Savage, 1993).](https://doi.org/10.1137/0406012)** For every $n \ge 2$, every matching in the hypercube $Q_n$ extends to a Hamilton cycle.

## Related results

| Result | Dimensions | What is guaranteed |
| --- | --- | --- |
| [Connected cubic extension](results/connected-cubic.md) | $n \ge 3$ | Every matching lies in a connected simple spanning subgraph of degree three at every vertex. The same holds for each degree from three through $n$. |
| [Explicit near-perfect extension](results/explicit-near-perfect.md) | $n \ge 1000$ | Every matching with at most $2^{n/2}$ uncovered vertices per parity extends to a Hamilton cycle. The result also holds for arbitrary disjoint vertex pairs when the two uncovered counts agree and satisfy the same bound. |
| [Weighted cycle extensions](results/weighted-cycle-extensions/proof.md) | $n \ge 2$ | Every cube matching extends to a simple cycle visiting more than $5/6$ of the vertices. Even for arbitrary disjoint vertex pairs, adding only cube edges guarantees $3/4$ of the vertices, which is sharp. With nonnegative weights on uncovered vertices, an extension captures at least half their total weight. [Reproduce the computation](results/weighted-cycle-extensions/proof.md#reproduction) |
| [A bounded list of cycle covers](results/cut-surplus.md) | $n \ge 2$ | Every matching extends to a list of $d$ spanning cycle covers, allowing repetitions. Across each nontrivial cut they average at least $\max(2,c r^{3/5})$ edges, where $r$ is the size of the smaller side and $c,d>0$ are absolute constants. |
| [Fractional extension](results/fractional-extension.md) | $n \ge 2$ | On the original cube, every prescribed edge has weight one, every vertex has weighted degree two, and every nontrivial cut has weight at least two. All edge weights can be chosen as multiples of $1/2^{n-2}$ in $[0,1]$. |
| [One extra direction](results/diagonal-augmentation.md) | $n \ge 2$ | Fix two coordinates and allow a step that flips both at once. Every matching of the enlarged graph extends to a Hamilton cycle. Even when the prescribed pairs are arbitrary disjoint vertex pairs, every additional edge needed to complete the cycle can be chosen from the enlarged graph. |
| [One diagonal per square](results/adaptive-diagonals.md) | $n \ge 2$ | Fix two coordinates to partition the cube into squares. Every ordinary cube matching extends to a Hamilton cycle using at most one diagonal per square. The choice of diagonals may depend on the matching. |

## Previously posted results in separate repositories

- [Near-perfect matchings in large hypercubes](https://github.com/emzeay/near-perfect-hypercube-matchings) treats matchings with few uncovered vertices and includes a Lean formalization with explicit hypotheses for the external theorems.
- [The Ruskey–Savage conjecture in sufficiently large dimensions](https://github.com/emzeay/ruskey-savage-large-dimensions) gives a proposed proof for arbitrary matchings for all sufficiently large $n$, without an explicit dimension threshold.

## Status of results

These are AI-assisted mathematical arguments. The proofs here have undergone some AI review and selected computational checks, but they have received neither independent human expert review nor complete formal verification.

## License

Source and documentation are licensed under the [Apache License, Version 2.0](LICENSE).
