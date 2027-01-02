# How much of a reflected Gray cycle can a matching preserve?

A Hamilton cycle in the binary cube $Q_n$ lists all $V=2^n$ vertices in cyclic order, changing one bit at each step. Fix the **binary reflected Gray cycle**, whose vertex at index $i$ is

$$
g(i)=i\mathbin{\mathrm{XOR}}\lfloor i/2\rfloor,\qquad 0\le i<V.
$$

Call its edges the *rim*. We allow any permutation of coordinates and any translation (XOR with a fixed word). Changing the starting point or reversing the traversal leaves the rim unchanged. The results below concern this family of cycles specifically.

For a rim $G$ and a spanning cycle cover $F$, call a vertex *missed* if neither of its two edges in $G$ belongs to $F$. A cover is a simple spanning subgraph of degree two at every vertex. It may have several circuits.

**Theorem.** The following hold as $n$ tends to infinity.

1. **Perfect matchings.** For every perfect matching $M$ there are a permutation of the coordinates of $G$ and a Hamilton cycle $H$ containing $M$ such that only $O(V(\log n)^2/n)$ vertices are missed. In particular, $H$ retains at least $(1/2-o(1))V$ rim edges.
2. **Maximal nonperfect matchings.** There exists a maximal nonperfect matching $M$ leaving only $O(V/\sqrt n)$ vertices uncovered and admitting a Hamilton cycle, such that **every** spanning cycle cover $F$ containing $M$ satisfies
   $$
   \lvert E(F)\cap E(G)\rvert=O(V\log n/\sqrt n)
   $$
   for **every** permitted rim $G$. Thus all but $o(V)$ vertices are missed.

The distinction is between keeping a rim edge at almost every vertex and keeping one at almost no vertex. In the first statement we choose the coordinate order after seeing $M$. In the second, even choosing the order after seeing $F$ cannot help. Both conversions between vertices and edges follow by counting endpoints of common edges.

[Perfect matchings](#1-perfect-matchings) · [Why the order matters](#2-why-the-order-matters) · [Nonperfect matchings](#3-nonperfect-matchings)

**Background and status.** [Fink](https://www.sciencedirect.com/science/article/pii/S0095895607000354) proved that every perfect cube matching extends to a Hamilton cycle. We control its overlap with a reflected Gray cycle using a theorem of Alahmadi and coauthors. The opposite bound uses the symmetric-chain construction in [Counting Hamilton cycles through a prescribed matching](counting-extensions.md#1-a-matching-with-few-extensions). Neither argument assumes the Ruskey–Savage conjecture in any dimension. This preliminary hand argument has had a second AI review. See [status and attribution](../README.md#status-of-results).

## 1. Perfect matchings

We choose supplementary edges from the rim so that following a path alternately along these edges and $M$ always advances a row index. We leave a small set of vertices in reserve and connect the resulting paths there, whatever their endpoint pairing turns out to be.

### Rows and columns

Take $s=\lceil\log_2 n\rceil$ and $d=s-3$. We work with $n$ large enough that $s\ge4$ and $n-s-8\ge1$. Choose the $s+8$ least used coordinates of $M$. Put $s$ of them in the lowest positions of the Gray order and call the other eight *passive*. Write a vertex as

$$
(x,w,g_s(i)),\qquad x\in Q_{n-s-8},\quad w\in Q_8,\quad 0\le i<L=2^s,
$$

where $g_s$ denotes the reflected code on $s$ bits. A column consists of all vertices with a given external address $x$. For fixed $x,w$ the rim visits the rows consecutively in forward or reverse order. Indeed, fixing the high bits of a Gray word fixes the high bits of its index, and the next index bit above the low block determines whether the low order is reflected.

Call a vertex exceptional if its matching edge changes one of the $s+8$ chosen bits. If $b_x$ counts exceptional vertices in column $x$, then averaging the usage of the coordinates gives

$$
b=\sum_x b_x\le (s+8)V/n.
$$

For each $w$, provisionally pair row $i$ with $i+1$ modulo $L$ whenever $i$ has the parity of $x$ (the parity of its Hamming weight). We will cancel some pairs, including every wrap from $L-1$ to $0$ and every pair incident with an exceptional vertex. A cancellation at $x,i$ applies to all $w$.

Every surviving pair is a rim edge distinct from the matching edge at either end. **No circuit can form.** Orient each surviving pair toward the larger index. It goes from even to odd parity on the external and low bits together, since $g_s(i)$ has the parity of $i$. In a circuit, every matching edge would then preserve $i$ and flip that same parity, as both its endpoints have surviving pairs. We could follow the entire circuit with $i$ strictly increasing at each pair, an impossibility.

### Making a small connected reserve

Ignore the passive bits for now. Split the low cube into blocks of eight by fixing its upper $d$ bits to a word $z$. Within each block the three lowest bits follow

$$
0,1,3,2,6,7,5,4
$$

or its reverse. These numbers are the actual bit labels, written in decimal. The middle six form a path called the core. In an even column all pairs stay within their blocks. In an odd column the core is paired internally and the end labels $0,4$ are paired across block boundaries, counting the provisional wrap.

In each column select the first and last blocks, every block containing an exceptional vertex, and, in odd columns, the partner block of any exceptional end label. Add connecting blocks so that the selected set $T_x$ has a spanning tree of maximum degree at most five and

$$
\lvert T_x\rvert\le 2+4d b_x.
$$

To see this, write block addresses from high bit to low. The first and last blocks are $0^d$ and $10^{d-1}$, which are adjacent. Start with that edge. For each of the at most $2b_x$ additional targets follow its successive prefixes, representing a prefix $p$ of length less than $d$ by the word $p1$ padded on the right with zeros. The empty prefix represents the last block. To append a bit before the final level, go first to the code for $p1$, then to the code for $p0$ if the bit is zero. Each step flips one bit. At the final level the current code is already $p1$, so only the target $p0$ needs another step.

Each target adds at most $2d$ vertices. Before the final level, codes are distinct by the location of their last one. Each code can have one incoming edge, one edge to a zero sibling if it is a one child, and one edge to its own one child. Final-level edges form a matching, and the initial edge adds at most one more incidence. Taking a spanning tree proves the claim.

Now make the cancellations.

- In even columns cancel all pairs in selected blocks.
- In odd columns cancel all core pairs in selected blocks, the wrap, and every boundary pair incident with an exceptional vertex. Both blocks of each cancelled boundary pair are selected.

Let $R$ be the set of projected endpoints of cancelled pairs, still ignoring the passive bits. In each selected block it consists of the core and possibly one or both ends. Attach $0$ to $1$ and $4$ to $5$ when present. Join the cores along the block tree at their common label $3$. Finally, join the first blocks of all columns at label $1$ along a Gray path of external addresses.

This is a spanning tree on $R$ using cube edges. At label $3$ there are at most five tree links plus two core edges. At label $1$ there are at most two column links plus two local edges. Thus its maximum degree is at most eight, and

$$
\lvert R\rvert\le 8\sum_x\lvert T_x\rvert\le 8(2\cdot 2^{n-s-8}+4db).
$$

### Closing the paths

Restore three passive bits. Put a copy of the same eight-cycle in $Q_3$ over each node of the tree. Assign one of its eight edge positions to each tree edge, distinct at each node. Root the tree and assign positions outward, avoiding the position already used by the parent edge. For each tree edge remove the two corresponding cycle edges and join their matching endpoints across the tree edge. Each splice joins two different cycles because the processed tree edges form a forest. The distinct positions ensure every required edge is still present at its turn.

Deleting one edge of the resulting cycle gives a spanning path $P$ on $R\times Q_3$. The full reserve therefore contains a spanning copy of $P\square Q_5$.

The matching and the surviving rim pairs form disjoint paths covering the cube, with endpoints exactly the reserve vertices. Replace each path by a formal pair of its endpoints. By [Alahmadi, Aldred, Alkenani, Hijazi, Solé and Thomassen, *Extending a perfect matching to a Hamiltonian cycle*, Theorem 5](https://dmtcs.episciences.org/2105/pdf#page=10), every pairing of the vertices of this product, even one using nonedges, can be completed to one cycle by product edges. Expand the formal pairs to recover a Hamilton cycle containing $M$.

Only reserve vertices can be missed. Their number is at most

$$
2^8\lvert R\rvert\le 16V/2^s+8192db
=O\left(\frac{V(\log n)^2}{n}\right).
$$

## 2. Why the order matters

Fix the rim first, with $n\ge4$. In every consecutive aligned block of eight, prescribe the following pairs of **positions** numbered from zero within that block:

$$
(0,3),\quad(1,6),\quad(2,5),\quad(4,7).
$$

The three-bit order above shows that these are cube edges, all off the rim. The pattern is invariant under reversal. If every vertex of a block keeps a rim edge in a Hamilton cycle containing these marks, each keeps exactly one. There are only two possibilities for the internal rim edges.

- Pairing $01,23,45,67$ seals an eight-cycle inside the block.
- Pairing $12,34,56$ and sending the two ends outside seals the four-cycle on positions $1,2,5,6$.

Neither is possible in a spanning cycle. Thus this perfect matching forces at least $V/8$ missed vertices for that fixed order.

## 3. Nonperfect matchings

Here the obstruction is already present in the prescribed edges and the degree requirements. We use the [chain construction and its explicit Hamilton cycle](counting-extensions.md#1-a-matching-with-few-extensions) with $s=2\lfloor n/6\rfloor$ active coordinates and $n-s$ tail coordinates. For large $n$ this gives $n-s\ge2$ and $2^{n-s-1}>2^s$, as required there.

Partition the active cube into the symmetric chains of that construction. At each tail word prescribe the upward chain edges whose lower endpoint has even **total** parity. Call this matching $M_0$. As in the linked proof, on each singleton chain add the designated alternating half of the tail cycle to obtain $M$. The chain bottoms are connected. The construction joins the copies of each chain at their ends, then splices the resulting cycles along a tree of bottoms, preserving the additional edges. The uncovered vertices are odd bottoms and even tops of nonsingleton chains, separated by at least two active ranks. This makes $M$ maximal and nonperfect.

Write $m=V/2$. The number of chains is $\binom{s}{s/2}$. There are

$$
h=m\binom{s}{s/2}2^{-s}=O(V/\sqrt n)
$$

uncovered vertices per parity before the singleton edges are added, and at most this many afterward. The matching $M_0$ has $m-h$ edges.

### A bound uniform over the choice of coordinates

Fix **any** set $D$ of $k$ coordinates, where $1\le k<n$. Partition the cube into $k$-dimensional cells by varying just these coordinates. Let $f$ count the ones in the active coordinates outside $D$. An edge within a cell leaves $f$ unchanged.

Orient every edge from even to odd solely for this calculation. Each edge of $M_0$ increases $f$ by one unless its direction lies in $D$. For each active direction, a chain takes at most one step in that direction, and a given step is prescribed in exactly half the tails. Thus at most $h$ edges of $M_0$ use any one direction. The total increase over $M_0$ is at least

$$
m-h-kh.
$$

In a spanning cycle cover the total increase is zero. Indeed it equals twice the sum of $f$ on odd vertices minus twice its sum on even vertices, and flipping a tail bit pairs equal values across the two parities. Therefore the edges of the cover outside $M_0$ must supply at least $m-h-kh$ units of decrease. Each such edge decreases $f$ by at most one, and every edge changing $f$ crosses between cells. Counting both increases and decreases, at most

$$
V-2(m-h-kh)=2(k+1)h
$$

cover edges can lie within cells.

Now choose $D$ to be the lowest $k$ coordinates of any proposed reflected Gray order. Its $2^{n-k}$ cells are consecutive blocks around the rim, even after translation. Exactly $V/2^k$ rim edges go between cells. Hence for every retaining cover $F$,

$$
\lvert E(F)\cap E(G)\rvert\le 2(k+1)h+V/2^k.
$$

Taking $k=\lceil(\log_2 n)/2\rceil$ proves the second assertion. The same matching works for all choices of the rim.
