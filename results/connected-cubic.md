# A connected cubic extension of every hypercube matching

**Theorem.** For every $n\ge3$ and every matching $M$ in $Q_n$ there is a connected simple spanning 3-regular subgraph containing $M$.

A Hamilton cycle would give degree two. Here we allow one more edge per vertex while keeping the graph simple and connected. The construction works in cells of eight vertices. First we connect cells that already have prescribed edges between them. Then we join the resulting components using either two or four new edges at a time.

**Control of the joins.** Call the edges of $M$ marks. Write $Q_n=Q_{n-3}\square Q_3$. Call $x$ in the first factor a tag, the eight vertices over $x$ its cell, and the values in the second factor labels. Edges within cells are vertical. Edges between cells are horizontal. Make a graph $K$ on tags by projecting the horizontal marks of $M$ (ignore multiplicities). We can connect the components of $K$ by **any prescribed tree** on those components realized by tag adjacencies, provided each tag is used at most twice in the realizing edges. Outside each component of $K$, only those links are used, with two or four edges per link. Such a tree always exists. Take a spanning path of the tag cube (e.g. by reflection, including the one-tag case), contract the components of $K$ and keep a tree.

## 1. Build a cubic graph inside one component

We prove that we can build a connected cubic graph on its cells retaining every mark there, while reserving any one specified unmarked vertical edge at a chosen tag, or even the **two opposite sides of a specified square** if both are unmarked. Reserving means including them and leaving them available for later removal. In addition,

* there will be at least four free vertical edges at every tag,
* if there are exactly four, they form a perfect matching on the eight labels,
* with at least two vertical marks in a cell there will be at least six free vertical edges there.

Here and below free means present and unmarked.

Choose a vertical direction $t$, taking the direction of the reservations if any. Use all $t$-rungs. In the two layers of $t$ the remaining labels form squares. Orient all such squares the same way in layer zero, and in the **opposite** way in layer one.

Start with all the square sides. For each adjacent pair $x,y$ in $K$ and each layer, read the horizontal marks between $x,y$ in order round the square. Partition their labels into disjoint consecutive pairs as follows, allowing one blank for an odd run. In each maximal run of marked positions pair the first two, the next two, and so on. If odd, pair its last position with the next (unmarked) position. If all four are marked just take two successive pairs. For a pair $u,v$ in forward order remove the side $uv$ at both $x$ and $y$ in this layer and put in the two horizontal edges between $x$ and $y$ at $u$ and $v$.

Each removed side has its **tail marked horizontally** to the specific neighbour. Thus no side is removed twice. The pairs for a given neighbour do not overlap, so all added edges are distinct. No vertical marks are removed. Each replacement preserves degree and every requested horizontal edge is included. We now have a simple cubic graph, with every original $t$-rung still present.

If a cell meets $h$ horizontal marks and contains $p$ vertical marks, then $h+2p\le8$. At most $h$ square edges were deleted, leaving at least

```math
12-h-p\ \ge\ 8-h/2\ \ge\ 4
```

free vertical edges. Equality with four requires $h=8$, when all the $t$-rungs are free. For $p\ge2$ the lower bound is at least six.

## 2. Connect the pieces within that component

Colour each vertex by its present connected component. Both layers have the same colour at each label of the little square because we kept the $t$-rungs. For a square side $uv$ separating two colours at $x$, both copies of the side were removed. Since the two orientations are opposite, **both** $t$-rungs at $u$ and $v$ are free. Also in layer zero the deletion was paired with a deletion at a neighbour $y$. The $u$ and $v$ colours at $y$ are the respective colours at $x$, by the two new horizontal edges. The same separating side therefore occurs at a tag of opposite parity.

Omit any one square side from consideration. With two reserved $t$-rungs, drop their joining side, and with one use any incident side. Assign one of the two square axes to even tags, the other to odd tags. With a reservation choose this assignment so the omitted side has the axis assigned to the reserved tag. Thus no other selected side there uses a reserved rung.

For each of the three remaining square sides, at every tag of its assigned parity where it separates colours, allow the following join. Remove the two corresponding $t$-rungs and put back both copies of the square side. The allowed joins have disjoint rungs since sides on one axis are disjoint. In the graph of colours the joins can connect all colours. Indeed, for every tag and every one of the three sides, the two endpoint colours either coincide or are linked by this join at that tag or at the opposite-parity neighbour just found. The three sides span the label square. All colours at any tag are therefore together in the join graph. Since every link of $K$ is represented physically and we started with one component of $K$, this suffices.

Execute just a spanning tree of these joins. At each step the two removed rungs are in distinct current components. No edge of a regular bipartite graph of degree at least two is a bridge, for example by decomposition into perfect matchings and taking two of them. Hence each join connects its two components and nothing splits off. Only free vertical edges are exchanged, and each vertex keeps its number of free vertical edges. This proves all the assertions of step 1.

## 3. Join two prepared graphs

For a prescribed tree link $x,y$ take the same vertical edge over $x$ and $y$ if it is free at both tags. Removing it in both graphs and adding the two horizontal edges joins them, by the same bridge argument.

A second possibility uses a square of labels. Suppose at $x$ one opposite pair of its sides is free, and at $y$ the **other** opposite pair is free. Remove both pairs and add all four horizontal edges. This again gives one connected graph. On each side removing two edges leaves either one or two components, and every resulting component has an exposed endpoint. If just one side remains connected this suffices. If both split, consider either side. Both removed edges must cross the split, since neither was a bridge. Each part sees one exposed vertex of each bipartition class, since the difference of the two outgoing edge counts by class is a multiple of three. The pairing of labels in these parts is therefore the **other** opposite pair of the square, as the removed edges themselves crossed. Thus the two sides induce different pairings, and the four aligned links connect them all. This checks the case where replacement pieces could have been created.

## 4. Supply all the joins

Every perfect matching of a three-cube partitions into two pairs of opposite sides of squares. Indeed the number of edges of each direction is even by a half-cube cut. When all are parallel, partition by any transverse bit. Otherwise with counts two and two, the unused direction separates two squares, each with a parallel pair.

Root the given tree at any component of $K$. Prepare its connected graph as above. Take the children one at a time. At the parent tag $x$ for a link to the unbuilt child tag $y$, let $W$ be the remaining free vertical edges at $x$. We show that $W$ either has an edge whose copy at $y$ is unmarked, or contains an opposite pair of square sides. In the first case reserve this copy when building the child. In the second case, if all of $W$ is marked at $y$, the **complementary** opposite pair is unmarked there by the matching condition. Reserve it when building the child. Apply step 3 and continue.

Here is the full account for $W$. If it is not a matching, the child cannot mark all of it. If it is a matching of size four, use the three-cube observation. Initially $W$ has at least four members. At most one earlier link could have used $x$, so the following cases suffice.

* If one edge was spent, there are still at least four unless the original free set was a perfect matching. Three surviving edges of that matching contain an intact opposite pair.
* If two were spent **as the child**, the other endpoint of that link used the second join because both of its removed edges were marked here. So $x$ started with at least two vertical marks and at least six free edges.
* If two were spent **as the parent**, there could have been no earlier use at $x$ before that. Its whole initial free set had copies marked in that earlier child, hence was a perfect matching. The spent pair covers one face of the cell. The remaining two edges match the opposite face and hence are themselves opposite sides.

Thus every required join is available. New horizontal edges between different components of $K$ cannot duplicate a previous edge, since the tree uses each link just once. All steps preserve degrees and every mark, proving the theorem. ∎

## Corollary

For every $3\le k\le n$ there is a connected simple spanning $k$-regular subgraph containing $M$. The unused cube edges form a regular bipartite graph of degree $n-3$. At positive degree, counting incidences gives Hall's condition, so one can remove perfect matchings successively and add the first $k-3$ of them to the cubic graph.

To reach degree two by deletion, one would need a perfect matching disjoint from $M$ whose removal leaves the graph connected. The construction gives no such guarantee.
