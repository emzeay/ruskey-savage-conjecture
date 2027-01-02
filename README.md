# The Ruskey-Savage conjecture

**[Conjecture (Ruskey and Savage, 1993).](https://doi.org/10.1137/0406012)** For every $n \ge 2$, every matching in the hypercube $Q_n$ extends to a Hamilton cycle.

## Related results

| Result | Dimensions | What is guaranteed |
| --- | --- | --- |
| [Connected cubic extension](results/connected-cubic.md) | $n \ge 3$ | Every matching lies in a connected simple spanning subgraph of degree three at every vertex. The same holds for each degree from three through $n$. |
| [Explicit near-perfect extension](results/explicit-near-perfect.md) | $n \ge 1000$ | Every matching with at most $2^{n/2}$ uncovered vertices per parity extends to a Hamilton cycle. The result also holds for arbitrary disjoint vertex pairs when the two uncovered counts agree and satisfy the same bound. |
| [Size of maximal matchings](results/maximal-matchings.md) | $n\ge 2$ | For $n\ge4$, every maximal matching has at least $n2^n/(3n-1)+2^n/(225n^{3/2})$ edges. Equality in [Forcade’s original bound](https://doi.org/10.1016/0095-8956(73)90059-2) occurs only in dimension three, with two antipodal uncovered vertices. The proof also bounds the largest enlargement of an arbitrary matching. |
| [Overlap with reflected Gray cycles](results/reflected-gray-cycles.md) | As $n\to\infty$ | For each perfect matching we can choose a coordinate order and a Hamilton extension that shares an edge with the reflected Gray cycle at almost every vertex. With only $O(2^n/\sqrt n)$ vertices uncovered, some maximal matchings admit Hamilton extensions yet force $o(2^n)$ common edges with every reflected Gray cycle, even for cycle covers. |
| [Counting completions of arbitrary pairings](results/counting-extensions.md#appendix-a-counting-replies-to-arbitrary-pairings) | $n\ge2$ | For any pairing of all vertices, even allowing nonedges, at least $\exp(m(\log n-K))$ perfect matchings of cube edges complete it to one alternating cycle, with $m=2^{n-1}$ and an absolute constant $K$. [A refinement for certain ordinary perfect matchings](results/counting-extensions.md#4-a-refinement-using-vines-theorem) uses [Emma Vine’s entropy theorem](https://doi.org/10.5281/zenodo.25628471). |
| [The cost of connectivity](results/counting-extensions.md#8-the-cost-of-connectivity) | All sufficiently large $n$ | For some maximal nonperfect matchings, at least one spanning cycle cover is Hamiltonian, yet the fraction that are Hamiltonian is at most $\exp(-m\log n/4096+O(m))$, where $m=2^{n-1}$. |
| [Counting with uncovered vertices](results/counting-extensions.md#appendix-b-counting-with-uncovered-vertices) | $n\ge90$ for at most two holes per parity. All sufficiently large $n$ for the cell result. | The lower bound $\exp(m(\log n-K))$ holds with at most two uncovered vertices per parity, or if the cube splits into parallel subcubes of dimension at least $n/2$ with zero, one or two uncovered vertices of each parity in each subcube. The two counts must agree locally. [Finite check](results/path-prisms/proof.md#reproduction) |
| [Separating perfect and nonperfect matchings](results/counting-extensions.md#3-separating-perfect-and-nonperfect-matchings) | $n\ge 200{,}000$ | Some maximal nonperfect matching extends to a Hamilton cycle but lies in fewer Hamilton cycles than every perfect matching of the same cube. [Preliminary note on 23,000 for the count comparison alone](results/counting-extensions.md#threshold-update) |
| [Counting spanning cycle covers](results/counting-extensions.md#5-counting-simple-cycle-covers-for-arbitrary-matchings) | $n\ge 2$ | For $m=2^{n-1}$, every matching lies in at least $\exp(m\log\log n-O(m))$ simple spanning cycle covers. [Symmetric chains](results/counting-extensions.md#6-the-sharp-count-for-the-chain-construction) give examples with log count $2m\log\log n+O(m)$ even when a single cycle is required. |
| [Cycle covers and hole density](results/counting-extensions.md#9-cycle-covers-with-few-holes) | As $n\to\infty$ | With $m=2^{n-1}$ and $o(m/\sqrt n)$ uncovered vertices per parity, a maximal matching has log cover count $(1+o(1))m\log n$. [Intermediate densities](results/counting-extensions.md#10-intermediate-hole-densities) show the exponent $1/2$ is sharp on power-law scales. |
| [Most Hamiltonian extensions of a maximal nonperfect matching](results/counting-extensions.md#11-the-maximum-for-maximal-nonperfect-matchings) | As $n\to\infty$ | The maximum log count is $\tfrac43 m\log n+O(m)$, with $m=2^{n-1}$. [Finite check](results/path-prisms/proof.md#reproduction) |
| [Path prisms](results/path-prisms/proof.md) | $m\ge 1$ | Every matching of $P_m\square Q_3$ extends to a Hamilton cycle. For any finite nonempty graph $G$ with a spanning path and $k\ge3$, every perfect pairing on $G\square Q_k$, including nonedges, can be completed using product edges. [Reproduce the checks](results/path-prisms/proof.md#reproduction) |
| [Weighted cycle extensions](results/weighted-cycle-extensions/proof.md) | $n \ge 2$ | Every cube matching extends to a simple cycle visiting more than $5/6$ of the vertices. Even for arbitrary disjoint vertex pairs, adding only cube edges guarantees $3/4$ of the vertices, which is sharp. With nonnegative weights on uncovered vertices, an extension captures at least half their total weight. [Reproduce the computation](results/weighted-cycle-extensions/proof.md#reproduction) |
| [Hamiltonian cubic extensions and disjoint cycles](results/hamiltonian-cubic.md) | All sufficiently large $n$ | Every spanning 2-factor extends to a Hamiltonian cubic graph. Every matching is covered by two edge-disjoint Hamilton cycles. [Perfect pairings also admit completion under sparse edge faults.](results/hamiltonian-cubic.md#2-faults-and-address-regions) |
| [One extra direction](results/diagonal-augmentation.md) | $n \ge 2$ | Fix two coordinates and allow a step that flips both at once. Every matching of the enlarged graph extends to a Hamilton cycle. Even when the prescribed pairs are arbitrary disjoint vertex pairs, every additional edge needed to complete the cycle can be chosen from the enlarged graph. |
| [One diagonal per square](results/adaptive-diagonals.md) | $n \ge 2$ | Fix two coordinates to partition the cube into squares. Every ordinary cube matching extends to a Hamilton cycle using at most one diagonal per square. The choice of diagonals may depend on the matching. |
| [A bounded list of cycle covers](results/cut-surplus.md) | $n \ge 2$ | Every matching extends to a list of $d$ spanning cycle covers, allowing repetitions. Across each nontrivial cut they average at least $\max(2,c r^{3/5})$ edges, where $r$ is the size of the smaller side and $c,d>0$ are absolute constants. |
| [Fractional extension](results/fractional-extension.md) | $n \ge 2$ | On the original cube, every prescribed edge has weight one, every vertex has weighted degree two, and every nontrivial cut has weight at least two. All edge weights can be chosen as multiples of $1/2^{n-2}$ in $[0,1]$. |

## Previously posted results in separate repositories

- [Near-perfect matchings in large hypercubes](https://github.com/emzeay/near-perfect-hypercube-matchings) treats matchings with few uncovered vertices and includes a Lean formalization with explicit hypotheses for the external theorems.
- [The Ruskey–Savage conjecture in sufficiently large dimensions](https://github.com/emzeay/ruskey-savage-large-dimensions) gives a proposed proof for arbitrary matchings for all sufficiently large $n$, without an explicit dimension threshold.

## Status of results

These preliminary arguments were generated with substantial AI assistance and are being shared early in the interest of open research. They have undergone some AI review and selected computational checks, but have received neither independent human expert review nor complete formal verification.

Citations and attribution to prior work may be incomplete. No claim of originality is intended for previously established results or techniques. Corrections, additional references, and suggestions for improving the exposition are all welcome.

## Attribution and license

Maung Aung (ORCID: [0009-0004-8832-8728](https://orcid.org/0009-0004-8832-8728))

Source and documentation are licensed under the [Apache License, Version 2.0](LICENSE).
