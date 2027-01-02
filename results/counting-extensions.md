# Counting Hamilton cycles through a prescribed matching

How much does prescribing a matching reduce the number of Hamilton cycles in a hypercube? A perfect matching fixes one edge at every vertex. Yet in every dimension from 200,000 onward, a matching leaving some vertices uncovered has fewer Hamiltonian extensions than **every** perfect matching.

Let $Q_n$ be the graph on binary strings of length $n\ge2$ with edges between strings differing in one coordinate. Write $m=2^{n-1}$ for the size of each parity class. For a matching $M$, call its edges *marks* and its uncovered vertices *holes*. A perfect matching has no holes. A maximal matching admits no further edge, equivalently its holes form an independent set.

Let $F(M)$ count simple spanning cycle covers (2-factors) containing $M$, and let $C(M)$ count those covers consisting of a single cycle. We count edge sets in the labelled cube, with no choice of starting point or orientation. Logs are natural unless the base is shown.

<a id="threshold-update"></a>

> **Update on the numerical threshold (preliminary).** For the strict comparison $C(M)<\min_{P\text{ perfect}} C(P)$ alone, a separate computer-assisted argument gives a candidate sufficient threshold of **23,000** for maximal nonperfect $M$. It combines a weighted upper bound on a 112-coordinate construction with a stronger uniform lower bound for perfect matchings. The proof and computational certificates for this improvement are not included here. It does not establish $C(M)\ge1$ for that witness. Theorem 1 below retains the explicit Hamilton cycle and the proof at 200,000. Neither threshold is claimed to be the first dimension of separation.

**Theorem 1 (separation).** For every $n\ge200{,}000$ there is a maximal nonperfect matching $M$ in $Q_n$ such that

$$
1\le C(M)<\min_{P\text{ perfect}} C(P).
$$

For this explicit comparison we use 112 active coordinates. Allowing their number to grow instead gives maximal nonperfect matchings with

$$
\log C(M)=2m\log\log n+O(m)=o\left(\min_{P\text{ perfect}}\log C(P)\right).
$$

We do not identify the first dimension of separation or claim that either construction minimizes $C$.

**Theorem 2 (uniform count for arbitrary pairings).** There is an absolute constant $K$ such that for every $n\ge2$ and every partition $P$ of the vertices of $Q_n$ into pairs, even allowing nonedges, at least

$$
\exp\bigl(m(\log n-K)\bigr)
$$

perfect matchings of cube edges form a single alternating cycle with $P$. This quantifies [Fink’s pairing theorem](https://www.sciencedirect.com/science/article/pii/S0095895607000354). For an ordinary perfect matching $P$ these replies correspond bijectively to the cycles counted by $C(P)$. In particular,

$$
\log C(P)=m\log n+O(m),\qquad C(P)\ge e^{-Km} F(P),
$$

since recording one additional neighbour per even vertex gives $F(P)\le n^m$. This comparison concerns perfect matchings. A vertex missed by a general matching still needs two incident edges.

For the asymptotic comparison in Theorem 1, combine this estimate with Sections 1 and 6. The proof in [Appendix A](#appendix-a-counting-replies-to-arbitrary-pairings) uses recursive splitting, probability transfers around squares and entropy estimates. It gives no numerical value of $K$. Sections 1–3 give a separate explicit comparison for Theorem 1.

**Related work and dependence on prior results.** [Wang and Sun](https://www.sciencedirect.com/science/article/pii/S0012365X18303637) proved $C(P)\ge 2^{m/8}$ for ordinary perfect matchings when $n\ge4$. Section 4 gives a complementary refinement for ordinary perfect matchings with sufficiently many free edges in every direction. It uses [Emma Vine’s entropy theorem](https://doi.org/10.5281/zenodo.25628471) and adapts her local norm argument. We retain the precise preprint statement we use there. All numbered theorems are independent of this refinement. None assumes the Ruskey–Savage conjecture.

**Theorem 3 (cycle covers).** Uniformly over all matchings $M$ of $Q_n$,

$$
\log F(M)\gem\log\log n-O(m).
$$

For the particular maximal nonperfect matching of Section 1, both $\log C(M)$ and $\log F(M)$ equal $2m\log\log n+O(m)$. Thus the minimum of $\log F(M)$ over all matchings has order $m\log\log n$. This quantifies [Fink’s existence theorem for 2-factors](https://doi.org/10.1007/s00493-017-3731-8). These bounds alone give no positive lower bound for the number of connected covers of an arbitrary matching.

[Theorem 4](#7-repeated-path-partitions) shows why the example is difficult to improve by varying its chains. For a class of repeated path partitions we can still count $\exp(\Omega(m\log\log n))$ Hamilton cycles.

[Theorem 5](#appendix-b-counting-with-uncovered-vertices) extends the count of Theorem 2 to some nonperfect matchings. In particular, for sufficiently large $n$ the bound holds if parallel cells of dimension at least $n/2$ each have at most two uncovered vertices per parity, with the two counts equal in each cell. This result uses the computer-assisted [path-prism theorem](path-prisms/proof.md#1-perfect-pairings).

**[Theorem 6 (the cost of connectivity)](#8-the-cost-of-connectivity).** The comparison in Theorem 2 fails for general matchings. A different family of maximal nonperfect matchings has $C(M)\ge1$ but

$$
\log\frac{F(M)}{C(M)}\ge \frac{m\log n}{4096}-O(m).
$$

Thus for every fixed $K$, the fraction of covers that are connected is eventually smaller than $e^{-Km}$. This disproves a counting strengthening of Ruskey–Savage while exhibiting a Hamilton cycle for each example.

**[Theorem 7 (few holes)](#9-cycle-covers-with-few-holes).** For every maximal matching with $h=o(m/\sqrt n)$ holes per parity, $\log F(M)=(1+o(1))m\log n$. Thus a minimizer of the cover count among maximal matchings must have $h=\Omega(m/\sqrt n)$.

**[Theorem 8 (intermediate densities)](#10-intermediate-hole-densities).** For each fixed $0<\alpha\le1/2$ there are maximal nonperfect examples with $h/m=\Theta(n^{-\alpha})$ for which both $\log C(M)$ and $\log F(M)$ equal $2\alpha m\log n+O(m)$. This shows why the exponent in Theorem 7 matters.

**[Theorem 9 (maximum)](#11-the-maximum-for-maximal-nonperfect-matchings).** At the opposite extreme,

$$
\max_{M\text{ maximal nonperfect}}\log C(M)=\tfrac43 m\log n+O(m).
$$

Here and throughout, a zero count can be assigned logarithm $-\infty$. Theorems 5 and 9 use the [finite path-prism check](path-prisms/proof.md#reproduction) through Appendix B. Theorems 1–4 and 6–8 do not require it. No result here assumes the large-dimension extension theorem.

[Status and attribution](../README.md#status-of-results) apply to this preliminary proof. The arguments have had a second AI review, with no independent human or formal verification.

## Contents

- [1. A matching with few extensions](#1-a-matching-with-few-extensions)
- [2. Counting perfect matchings on selected vertices](#2-counting-perfect-matchings-on-selected-vertices)
- [3. Separating perfect and nonperfect matchings](#3-separating-perfect-and-nonperfect-matchings)
- [4. A refinement using Vine’s theorem](#4-a-refinement-using-vines-theorem)
- [5. Counting simple cycle covers for arbitrary matchings](#5-counting-simple-cycle-covers-for-arbitrary-matchings)
- [6. The sharp count for the chain construction](#6-the-sharp-count-for-the-chain-construction)
- [7. Repeated path partitions](#7-repeated-path-partitions)
- [8. The cost of connectivity](#8-the-cost-of-connectivity)
- [9. Cycle covers with few holes](#9-cycle-covers-with-few-holes)
- [10. Intermediate hole densities](#10-intermediate-hole-densities)
- [11. The maximum for maximal nonperfect matchings](#11-the-maximum-for-maximal-nonperfect-matchings)
- [Appendix A. Counting replies to arbitrary pairings](#appendix-a-counting-replies-to-arbitrary-pairings)
- [Appendix B. Counting with uncovered vertices](#appendix-b-counting-with-uncovered-vertices)

## 1. A matching with few extensions

The idea is to force nearly half the edges of a tour to increase a weight. Almost every remaining edge must then decrease it. We choose the weight to depend on very few coordinates, leaving few ways to decrease it.

### Constructing the marks

Choose an even number $s\ge2$ of active coordinates. Call the other $n-s$ coordinates the tail. We assume $n-s\ge2$ and $2^{n-s-1}>2^s$. The weight of a vertex is the number of ones in its active coordinates.

Partition the active cube into symmetric chains. These are paths increasing in weight by one at every step, with endpoint weights summing to $s$. We need the chain bottoms to induce a connected graph. Here is the construction, starting with a singleton in dimension zero. On adding a bit, replace each chain $v_0,\ldots,v_j$ by

$$
v_0 0,\ldots,v_j 0,v_j 1
\quad\text{and, if }j>0,\quad
v_0 1,\ldots,v_{j-1}1.
$$

The chains partition the two copies and remain symmetric. The old bottoms persist in the zero copy and every new bottom is adjacent to its old one. Each chain meets the middle rank once, so there are $B=\binom{s}{s/2}$ chains.

At every fixed tail, mark the chain edges whose lower endpoint has **even total parity**, including the tail. They form a matching $M_0$ because parity alternates along a chain. Each chain edge is marked for exactly half the tails. Hence $|M_0|=m-h$ with

$$
\frac hm=\frac{B}{2^s}\le\frac{1}{\sqrt{s/2+1}}.
$$

The last inequality follows by induction on $t=s/2$ using the ratio $(2t+1)/(2t+2)$ of successive central binomial probabilities.

### Counting possible extensions

Orient each edge separately from even to odd, regardless of how a tour traverses it. The sum of weight changes on any spanning cycle cover is zero. Indeed, each vertex has degree two and flipping one tail bit identifies the two parity classes without changing the weight. This is a form of [Sagols and Morales-Luna's direction balance](https://arxiv.org/abs/1009.3304).

The $m-h$ marked edges all rise. Of the $m+h$ remaining edges let $u$ rise and $z$ stay level. The others fall, so

$$
(m-h)+u-(m+h-u-z)=0,\qquad 2u+z=2h.
$$

Record the unmarked neighbours of each even vertex in a fixed vertex order, sorting the two entries at an uncovered vertex. These $m+h$ slots determine the cover. Choose the exceptional slots that do not fall in at most $2^{m+h}$ ways. At most $2h$ are exceptional, with at most $n$ choices each. A falling edge has at most $s$ choices. Consequently

$$
C(M_0)\le F(M_0)\le 2^{m+h}n^{2h}s^{m+h}. \tag{1}
$$

### Keeping a tour and making the matching maximal

Fix a cyclic Gray code on the tail cube, that is, a Hamilton cycle. Such cycles exist starting with a square and joining two copies of a cycle by replacing corresponding edges with the two edges between copies. Split the tail cycle into its two alternating perfect matchings $L,R$.

For each nonsingleton chain take every tail copy of the whole chain. Join copies by $L$ at the bottom and by $R$ at the top. Contracting the chain copies recovers the tail cycle, so this gives one cycle per chain containing all its marks. Over each singleton take the tail cycle itself.

Choose a spanning tree on the chain bottoms. Assign a different edge of $L$ to each tree edge, possible by our assumption on the tail size. At the two adjacent bottoms of a tree edge remove the two copies of its assigned edge and insert the two corresponding active edges between the bottoms. Distinct operations have disjoint endpoints. Each operation joins two cycles because the processed tree edges form a forest. This produces one Hamilton cycle containing $M_0$.

Add to $M_0$ every edge of $R$ over each singleton to form $M$. All these edges survived. Each nonsingleton chain has even length in edges. In each copy its only uncovered vertex is either an odd bottom or an even top. Both occur as tail parity varies. Odd bottoms have weight at most $s/2-1$ and even tops at least $s/2+1$, so no two uncovered vertices are adjacent. Thus $M$ is maximal and nonperfect, with $1\le C(M)\le C(M_0)$.

Taking $s=2\lceil(\log_2 n)^2/2\rceil$ gives $\log C(M)=O(m\log\log n)$ by (1). Section 6 proves the matching lower estimate. For the explicit comparison in Section 3 we will use a different choice of $s$.

## 2. Counting perfect matchings on selected vertices

We need a lower bound for the number of ways to rematch the endpoints of a large matching in a smaller cube. We include the matrix argument because it also counts the alternatives used in Sections 5 and 7.

### Entropy and support

Call a square zero-one matrix a board. A permitted permutation uses only ones. Given a board with a permitted permutation, maximize

$$
H(W)=-\sum_{i,j}W_{ij}\log W_{ij}
$$

over doubly stochastic matrices supported on the board, taking $0\log 0=0$. A maximizer exists by compactness. It is positive on every entry used by a permitted permutation. Otherwise mixing in a small amount of that permutation gives infinite positive one-sided derivative. Conversely every positive entry belongs to such a permutation by the doubly stochastic decomposition theorem.

On this positive support, $\log W_{ij}=\alpha_i+\beta_j$ for some row and column potentials. Indeed, the entropy derivative vanishes on the space of perturbations supported there with zero row and column sums. Its orthogonal complement is spanned by the row and column indicators. Hence all permitted permutations have weight $\exp(-H(W))$ in the permanent of $W$, by summing the potentials and using the row and column sums. For a board of order $d$, the van der Waerden inequality (see [Gurvits, Corollary 2.15](https://arxiv.org/pdf/math/0504397#page=13)) gives $\operatorname{per} W\ge d!/d^d\ge e^{-d}$. Thus the logarithm of the number of permitted permutations is at least

$$
H(W)-d\ge d\log\left(\frac{d}{\sum_{i,j} W_{ij}^2}\right)-d. \tag{2}
$$

The second inequality is Jensen's inequality with probabilities $W_{ij}/d$. For the first bound we can substitute the entropy of any feasible matrix.

We will give the ones of a board signs or complex phases of modulus one. Replacing these entries by the same phases times $\sqrt{W_{ij}}$ cannot increase rank. To see this, identify columns with rows using one permitted permutation, so the diagonal is allowed. Draw an arc $i\to j$ for every allowed entry. The entries usable by permutations are precisely those within strongly connected components. Indeed, each such arc lies on a directed cycle, which can be completed using diagonal entries elsewhere. Conversely every permutation is a union of cycles.

Ordering the components makes the matrix block triangular. Deleting the off-block entries cannot increase rank, as we can combine nonsingular minors from the diagonal blocks into one nonsingular minor. The remaining change is invertible row and column scaling by the potential formula.

### A signed cube estimate

**Lemma.** Let $q=2^{b-1}$ with $b\ge2$. Choose $d>0$ vertices of each parity in $Q_b$ that admit a perfect matching between them. If $N$ counts all perfect matchings between these same sets using cube edges, then

$$
\log N\ge d\left(\log\frac{1}{1/b+2(q-d)/q}-1\right). \tag{3}
$$

**Proof.** We use the square signing associated with [Huang's proof of the sensitivity conjecture](https://arxiv.org/abs/1907.00847). Give each edge flipping coordinate $i$ at $x$ the sign $(-1)^{\sum_{j<i}x_j}$. It is the same from either endpoint. The product around every square is negative, since flipping the earlier of the two coordinates changes the sign for the later one.

Multiply each sign by $z_i$, where $z_1^2,\ldots,z_b^2$ are a uniformly random permutation of the $b$-th roots of unity. Let $X$ be the full signed and phased even-to-odd matrix. With ordinary transpose, $XX^\top=0$. The diagonal sums are zero by the roots of unity. Two distinct rows sharing a column share exactly two, and the two products cancel by the square signing. The image of $X^\top$ lies in the kernel of $X$, so $\operatorname{rank}X\le q/2$ over the complex numbers.

Restrict to our chosen sets and multiply entrywise by the square roots of the entropy maximizer on their full adjacency board. The resulting matrix $A$ has rank at most $q/2$ by the support argument above. Now use the **conjugate** transpose, writing $G=AA^*$. Its diagonal entries are one. Cauchy's inequality on the nonzero eigenvalues gives

$$
2d^2/q\le \operatorname{tr}(G^2).
$$

For distinct rows sharing two positive columns, let $u,v$ be the magnitudes of the two terms in their inner product. The relative phase is $-z_i^2\overline{z_j^2}$ for the two directions $i,j$ (or its conjugate). Its mean is $1/(b-1)$ because the roots sum to zero and are sampled without replacement. The expected squared magnitude is therefore at most $b(u^2+v^2)/(b-1)$ by $2uv\le u^2+v^2$. This bound also holds with either term absent. Summing over ordered distinct rows and using unit column sums yields

$$
\frac{2d^2}{q}\le\mathbb E\operatorname{tr}(G^2)
\le d+\frac b{b-1}\left(d-\sum_{i,j} W_{ij}^2\right).
$$

Rearranging gives $\sum W_{ij}^2/d\le 1/b+2(q-d)/q$. Apply (2). ∎

### Deleting matched pairs

In particular, start from any perfect matching in $Q_b$ and delete both endpoints of each of $t$ of its edges. The remaining $d=q-t$ pairs certify feasibility. Section 4 uses the following consequence of (3).

If $t\le4q/(b+1)^4$, then $\log N\ge q(\log b-1-o(1))$ since $2bt/q=o(1)$ and $(t/q)\log b=o(1)$.

## 3. Separating perfect and nonperfect matchings

Throughout this section $n\ge200{,}000$. We first lower-bound the number of completions for every perfect pairing by counting choices in a recursive split. We then upper-bound the number of tours through one nonperfect matching by weighting its possible free edges.

### Counting replies to a pairing

A test consists of $t$ disjoint pairs in a cube of dimension $d$, with arbitrary partners. It is full if it covers every vertex and proper otherwise. A reply is an ordinary perfect matching making one alternating cycle for a full test and no alternating cycles for a proper one, counting a doubled edge as a cycle. Put $N=2^{d-1}$.

**Split.** We use the recursion behind [Fink's theorem](https://www.sciencedirect.com/science/article/pii/S0095895607000354). At dimension $j>1$ split along an axis crossed by $s>0$ pairs. Put a half with an unpaired vertex second when the test is proper. Reply first against the internal pairs of the first child. Suppress the paths through this child, making new test pairs in the second child only when both ends reach cut partners. The second test is full exactly when the parent was full. All paired sites of the two children were already paired in the parent. There are at most $t-s/2$ child pairs in total. Expansion preserves the required property. An uncrossed split is also usable for a proper test when both halves have free vertices. This gives existence inductively with the trivial one-dimensional base.

**One fixed axis $r$.** Index the vertices by their $d-1$ bits outside $r$. Each such tag in $Q_{d-1}$ labels a rung with one even and one odd endpoint. Let $A,B$ denote the tags with paired even, respectively odd, vertex, and $D=A\cap B$. Name the shores so $a=|A|\le |B|=2t-a$ (the test need not be bipartite). For a proper test consider first the answer consisting of all rungs. This has $c_r$ alternating circuits (possibly doubled edges) plus paths pairing the unpaired sites. We claim there is a valid reply that

* gives exactly the **same pairing of all the unpaired sites**,
* omits at most $2c_r$ rungs in total, and
* omits at most $c_r$ rungs **outside** $D$.

We induct on $d$. Split the proper test on a crossed coordinate different from $r$ whenever possible. Both child tests are proper. In the first, invoke induction preserving the pairing of free ends, which includes all cut ends. Its new reply therefore induces precisely the second test the original rungs would have induced. A cut end connected to an originally free end in the first child leaves an unpaired site in the second. Record the correspondence with that free end. Every original circuit except those wholly inside the first child gives one circuit in the second test with its original rungs, and these are all. Induction there preserves the remaining pairing, giving the original free-end pairing after tracing the recorded correspondences. Costs add, and each child's double tags are a subset of the original double tags in its part.

Otherwise all test pairs are rungs. If there are at least two vacant rungs split on any coordinate separating two of them. Use induction on the two proper tests. With just one vacant rung and $d\ge2$, close all rungs into one circle by a cyclic Gray order of tags, using alternating layers for the horizontal contacts (on two tags use one edge per layer). Erasing the vacant test rung opens the required path, at cost $N=c_r+1\le 2c_r$ with just one omission outside $D$. Dimension one is immediate.

Write $t_r$ for the number of test pairs equal to rungs. Every circuit of the initial answer uses only tags in D, and except for these $t_r$ circuits it uses at least two each. In particular

$$
 c_r\le (|D|+t_r)/2,\qquad \sum_r t_r\le t .
$$

Thus we can keep the whole reply except on a set $G$ of tags carrying their rung and with their even site unpaired. The complement of $G$ is $A$ plus $e\le c_r$ extra tags. Replacing the rungs on $G$ by **any** perfect matching of cube edges on these sites cannot introduce an alternating cycle, as every replaced edge touches a free even site. These final replacements may change the pairing of the free ends. We needed that pairing only for the preceding induction.

**Counting replacements.** Put $q=d-1$, $l=\log q$, and suppose $l\ge7.5$. Write $I_r$ for the directed horizontal incidences internal to $A$ in the tag cube. The directed incidences internal to $G$ number at least $qN-2q(a+e)+I_r$. On $G$ give every horizontal incidence weight $1/q$, assigning its even endpoint to the adjacent tag's odd endpoint. Put the remainder on the rung, giving a doubly stochastic matrix by symmetry. The log count of replacements is at least the entropy of this matrix minus its order by (2) in Section 2 (the van der Waerden bound via entropy maximization). Dropping the nonnegative rung entropy gives

$$
 N(l-1)-(2l-1)(a+e)+l I_r/q.
$$

For $t>0$ choose $r$ by averaging. Write $x=a/t\le1$. Put $d_y=|N(y)\cap E|$, where $E$ is the set of paired even sites and $y$ ranges over odd sites of the $d$-cube. Put $\alpha=(dt)^{-1}\sum_{y\ \mathrm{paired}} d_y$. Then

$$
 \mathbb E_r |D|=\alpha t,\qquad
 \mathbb E_r I_r/q=\frac{\sum_y d_y(d_y-1)}{d(d-1)}
 \ge t\frac{d\alpha^2/(2-x)-x}{d-1}.
$$

Indeed a directed incidence is a two-flip move between paired evens, first across the selected rung and then horizontally. Use Cauchy on just the $(2-x)t$ paired odd sites for the sum of squares, and $\sum d_y=da$. Consequently for some $r$ the loss coefficient on $t$ above is at most

$$
\begin{aligned}
 &(2l-1)(x+\alpha/2+1/(2d))-l\frac{d\alpha^2/(2-x)-x}{d-1}\\
 &\le (2l-1)x+(2-x)\frac{(l-1/2)^2}{4l}+\frac{l}{d-1}+\frac{l-1/2}{d}
 \\ &\le 2.25l-1.23 .
\end{aligned}
$$

Here maximize the relaxed quadratic at $\alpha=(2-x)(l-1/2)/(2l)$, then take $x=1$ since the linear upper bound increases with $x$. The small errors $1/(16l)+l/(d-1)+(l-1/2)/d$ sum to less than $.02$ for $l\ge7.5$. The resulting lower bound

$$
 \log\#\text{replies}\ge N(l-1)-t(2.25l-1.23)
$$

also holds for $t=0$ directly and for $t=N$ by existence.

**Assembling.** In $Q_n$ put $m=2^{n-1}$, $d=\lfloor n/100\rfloor$. Split down to dimension $d$ choosing at each node a most-crossed axis, with deterministic tie breaking and empty-test choices. At dimension $j$ at least $t/j$ pairs cross, so test counts over all final leaves sum to at most

$$
 m\prod_{j=d+1}^n (1-1/(2j))\le m\sqrt{(d+1)/(n+1)}<0.1001m .
$$

This bound holds on every completed sequence of choices, even though earlier replies determine later tests. Taking uniform replies at the leaves successively, every final matching determines all choices by reading the first child before computing each second test. Its probability is at most the exponential of the negative sum of the local lower bounds. For every full pairing, and in particular every ordinary perfect matching, this gives

$$
 \frac{\log(\#\text{replies})}{m}\ge l-1-0.1001(2.25l-1.23)
 >5.01+0.77\log(n/200000),
$$

using $d-1\ge 1998n/200000$ and $\log 1998>7.599$. For ordinary perfect matchings the reply and Hamilton edge set determine each other.

### Counting extensions of the chain matching

Take the chains and singleton augmentation of Section 1 with $s=112$. To recall the hypotheses, recursively append a zero to each chain, extend it by the old top with one appended, and take the remaining one-copy as another chain when nonempty. The bottoms stay connected. In each tail mark rising steps from even sites. Use a tail Gray cycle split into matchings $L,R$, taking $L$ at bottoms and $R$ at tops. Join the cycles by assigning distinct $L$-edges to a tree of adjacent bottoms and swapping the parallel pairs into active edges. The supply $2^{n-s-1}>2^s$ suffices. On each singleton prescribe $R$ as well. This retains the constructed tour. The only holes are odd bottoms and even tops of nonsingletons, separated by at least two active ranks, so this is a maximal nonperfect matching.

In this subsection only, $h$ denotes the fraction of a parity class left uncovered. Put

$$
 p=2^{-s}\binom{s}{s/2},\qquad h=p\,s/(s+2),\qquad k=1+h.
$$

The fraction of active tags on singleton chains is $p-h$ because the number of nonsingleton chains equals the size of rank $s/2-1$. Thus $(1-p)m$ marks rise, $(p-h)m$ are level, and there are $hm$ holes per shore.

Make one row and column at each covered even and odd site respectively, two at each hole, so the order is $km$. Call the resulting matrix $B$. Use entries for nonmarked cube edges of weight $1,w,w^2$ according as they fall, stay level or rise from even to odd, where $w=10/n$. All other entries are zero. Every tour gives $4^{hm}$ different labelled assignments since the holes are independent. If $u$ remaining edges rise and $v$ stay level, rank balance gives $2u+v=(1+h)m-(1-p)m=(p+h)m$. Thus the remaining edges have weight product $w^{(p+h)m}$. Hence

$$
 \log C/m\le \log(\operatorname{per} B)/m-h\log4+(p+h)\log(n/10).
$$

**Average row sum.** Before duplication there are $ms/2$ falling edges. Each nonsingleton top of rank $s/2+j$ contributes $s/2+j$ extra falling edges per even copy and likewise at its odd bottom. The sum of $2j$ over all chains is the number of chain steps, $(1-p)2^s$. Duplications never interact. Thus the falling count divided by $m$ is $s/2+hs+1-p$. The normalized level count is at most $(n-s)(1+2h)$ and the normalized rising count at most $s(1+2h)$. Since $s(1+2h)w^2<0.07$, the mean row sum $z$ satisfies

$$
 z\le \big[56+112h+1-p+10(1+2h)+0.07\big]/k <71.5.
$$

**Weighted reveal.** Sample an assignment proportionally to the product of its weights. Its entropy plus the expected log weight equals the log permanent. Reveal rows in independent uniform priority order. Conditional on previous rows, relative entropy against the row weights normalized on available columns bounds the conditional entropy plus conditional expected log entry by the log available row mass. Given the assignment and the current priority $u$, the expected available row mass is at most $u\cdot1+(1-u)\cdot z_i$ for row sum $z_i$, since the used entry has weight at most one. Apply Jensen first to the priorities of other rows, then across rows. Thus

$$
 \log(\operatorname{per} B)/m\le k\int_0^1\log(u+(1-u)z)\,du\le k\left(\log71.5-1+\frac{\log71.5}{70.5}\right).
$$

Using $0.07522<p<0.07523$, $0.07390<h<0.07391$, $\log71.5<4.27$, $\log4>1.38$, $\log20000<9.91$, the witness satisfies

$$
 \log C/m<4.97+0.15\log(n/200000).
$$

At $n=200{,}000$ the two bounds are separated by more than $0.04$ per $m$, and the lower bound grows faster in $\log n$. Section 1 supplies an actual tour, proving the explicit assertion of Theorem 1. The elementary log enclosures can be checked with $\log x=2\sum_{j\ge0}u^{2j+1}/(2j+1)$, $u=(x-1)/(x+1)$, first dividing by powers of two to bring $x$ into $[1,2]$.

## 4. A refinement using Vine’s theorem

For ordinary perfect matchings $P$, the argument below gives the sharper estimate $\log C(P)\ge m(\log(n-1)-1-o(1))$ in Case B. This specifies the linear loss in the lower bound more precisely than Theorem 2. We include Case A to show how this method alone gives a uniform coefficient of $1/2$ on $m\log n$.

Call an edge free if it lies outside $P$. The proof splits according to whether one direction has very few free edges. The split by direction and the energy argument below draw on [Emma Vine’s *Every matching of a high-dimensional hypercube extends to a Hamilton cycle*, Proposition 4.2](https://arxiv.org/abs/2612.06313v1).

### Case A. Some direction has fewer than $2^n/n^4$ free edges

Split the cube along that direction. If $\ell$ crossing edges are free, exactly $\ell$ vertices in each half are matched internally by $P$. In the first half, complete the internal marks to an arbitrary pairing, use Fink to choose $F_0$, and freeze every edge of $F_0$ touching an internal mark. At most $\ell$ edges are frozen. Keep those edges and choose an arbitrary perfect matching on the remaining vertices of this half.

Put $b=n-1$ and $r=m/2$. Since $\ell<4r/(b+1)^4$, the deletion estimate at the end of Section 2 gives at least $\exp(r(\log b-1-o(1)))$ choices. No choice closes a cycle in the first half. Every edge on such a cycle would either be an internal mark or be frozen, so the original reply would already have closed a cycle on a proper subset. Using the prescribed crossings, the resulting paths pair their endpoints in the second half. The internal marks of the second half pair all remaining vertices there. Fink completes this pairing. Different first-half choices again give different tours. Thus

$$
\log C(P)\ge \frac m2\bigl(\log n-O(1)\bigr).
$$

### Case B. Every direction has at least $2^n/n^4$ free edges

Index the even rows and odd columns by their incident edges of $P$. Let $W$ be the free biadjacency matrix divided by $n-1$. A permutation supported on $W$ chooses one free edge from each even vertex to an odd vertex, then follows the prescribed edge back to an even vertex. It is a single cycle exactly when the chosen edges and $P$ give a Hamilton cycle. Each undirected extension determines one such permutation.

**Vine’s entropy theorem, one-class case.** We restate the specialization of [Emma Vine’s Definition 1.1 and Theorem 1.3(ii), p. 2](https://doi.org/10.5281/zenodo.25628471) used here. The citation fixes the version of the preprint, since later revisions may change its statement or numbering. The proof of this external theorem is Vine’s and is omitted here.

Fix $0<a<1$, $B,D\ge1$ and a threshold function $n_{\rm loc}$ on the positive integers. For all sufficiently large $n$, suppose a nonnegative matrix $W$ of order $m$ satisfies the following conditions at scale $n$.

- **H1.** The matrix is doubly stochastic with zero diagonal and $\log m\le n^D$.
- **H2.** Use a single class of indices, so there is one block, $W$ itself.
- **H3.** Its second singular value satisfies $1-\sigma_2(W)\ge n^{-B}$.
- **H4.** Each positive entry is at least $n^{-D}$.
- **H5.** For every positive integer $C$ with $n\ge n_{\rm loc}(C)$, every submatrix on at most $n^C$ rows and at most $n^C$ columns has Euclidean operator norm at most $n^{-a}$.

Then there is a distribution on cyclic permutations supported on $W$ with entropy at least

$$
-\sum_{i,j} W_{ij}\log W_{ij}-m-o(m),
$$

where zero entries are omitted and the error is uniform for the fixed parameters and threshold function.

**Application to the contracted cube.** We take $a=1/4$, $B=7$, $D=2$. The matrix is doubly stochastic with zero diagonal, $\log m\le n^2$, and its positive entries are $1/(n-1)\ge n^{-2}$. A single class is allowed. These are H1, H2 and H4.

**Singular gap (H3).** For a real function $f$ on the cube, let $E(f)$ sum squared differences over free edges, each counted once. Use the unnormalized squared norm $\|f\|^2=\sum_x f(x)^2$. For mean-zero $f$ write $f=u+v$, where $u$ is its projection onto the span of the coordinate signs $(-1)^{x_i}$ and $v$ contains the higher Walsh levels. Products of $j$ distinct signs have cube Laplacian eigenvalue $2j$ by flipping each coordinate in turn. These products form an orthogonal basis.

The full energy is at least $2\|u\|^2+4\|v\|^2$. The energy on $P$ is at most $2\|f\|^2$ since each vertex is used once. Thus $E(f)\ge2\|v\|^2$, and

$$
E(v)\le2n\|v\|^2\le nE(f),\qquad E(u)\le2(n+1)E(f).
$$

Writing $u(x)=\sum_i a_i(-1)^{x_i}$, each free edge in direction $i$ contributes $4a_i^2$. By the case assumption $E(u)\ge4n^{-4}\|u\|^2$. Hence

$$
\|f\|^2\le\left((n+1)n^4/2+1/2\right)E(f).
$$

The normalized adjacency of the free graph has off-diagonal blocks $W,W^\top$ and zero diagonal blocks. Its second largest eigenvalue is the second singular value of $W$. Dividing the energy by $n-1$ therefore gives $1-\sigma_2(W)\ge n^{-7}$ for large $n$.

**Local norm (H5).** We adapt the local argument of Vine's Lemma 14.4. For fixed $C$, any submatrix on at most $n^C$ rows and as many columns uses at most $2n^C$ physical vertices. Every nonempty set of $p$ cube vertices has a vertex with at most $\log_2 p$ neighbours in the set. Indeed, when $p>1$ split on a varying coordinate and apply induction in the smaller nonempty half. Each vertex there has at most one additional neighbour across the split.

Remove such vertices successively and orient each edge toward the later vertex. The resulting directed adjacency has maximum row sum at most $\log_2(2n^C)$ and maximum column sum at most $n$. Its Euclidean operator norm is at most the square root of their product. Adding its transpose and dividing by $n-1$ bounds the norm of the submatrix by

$$
\frac{2\sqrt{n\log_2(2n^C)}}{n-1}\le n^{-1/4}
$$

for all sufficiently large $n$ depending only on $C$. This gives the required uniform local thresholds.

Finally, each row of $W$ is uniform on $n-1$ entries. The entropy of a distribution is at most the logarithm of its support size. Vine's theorem therefore gives

$$
\log C(P)\ge m\bigl(\log(n-1)-1-o(1)\bigr).
$$

This completes the refinement in Case B. The scale threshold in this application of Vine's theorem is unspecified. ∎

## 5. Counting simple cycle covers for arbitrary matchings

The obstacle to applying (3) directly is that a free edge cannot repeat a mark. We temporarily assign weights even to these forbidden entries. Where a forbidden entry is heavy, a reflected edge in a legal cover must pay for it. On the remaining rows we can restore the marks for the counting estimate at a bounded cost per row.

Extend the matching to any maximal matching and call it $M$. Every cover of this extension retains the original matching. Write $h$ for the number of uncovered vertices, or holes, per parity. By maximality no two holes are adjacent.

### Two covers from one choice

Fix a coordinate $i$. Think of the cube as lower and upper copies of $Q_{n-1}$, each indexed by the same $m$ addresses. The edge joining the two copies of an address is its rung. Write $L,U$ for the horizontal marks in the respective layers, viewed as matchings of addresses. Let $j_i$ count marked rungs and let $b_i=|L\cap U|$ count horizontal edges marked in both layers.

Construct a degree-two multigraph $D$ as follows.

1. Use two copies of each marked rung. For each common horizontal mark take the square consisting of both marks and both rungs. Set aside all addresses just used.
2. Call the remaining horizontal matchings $L',U'$. Put in these marks and their reflections in the opposite layer. At each remaining address marked in just one layer, insert its rung.

Every remaining address is marked in at least one layer by maximality. Therefore all degrees are two. Only marked rungs have multiplicity two.

By [Fink's 2-factor theorem](https://doi.org/10.1007/s00493-017-3731-8), for $n\ge3$ we can fix a simple 2-factor in each layer containing its horizontal marks. Let $Z$ be their union. Compare the two-layer averaging in [Fractional extension](fractional-extension.md). In $D+Z$ each mark occurs exactly twice and each other edge at most twice. Remove two copies of $M$. The residual degrees are two at covered vertices and four at holes.

Split the residual multigraph equally in degree into two simple edge sets. First put one copy of each doubled edge in each set. The remaining degrees are even, so alternate edges along an Euler tour in each nonempty component. Each tour has even length by bipartiteness. Adding $M$ to both sets gives two simple covers. We will charge selected edges of these covers to obtain the count.

### Weights on the free edges

For each vertex $v$ put $w_v=2$ at holes and $w_v=1$ otherwise. For any positive column weights $a_y$ on the odd vertices put

$$
 Z_x=\sum_{xy\notin M,\ x\sim y}a_y,\qquad
 W_{xy}=a_y/Z_x\quad(x\sim y),\qquad
 R=\sum_{x\ \mathrm{even}}w_x\log Z_x-\sum_{y\ \mathrm{odd}}w_y\log a_y.
$$

We may assume $n\ge4$, since the smaller dimensions are absorbed in the constant. We define $W$ even on marked entries, but exclude them from the row sum $Z_x$. Every legal edge has $W\le1$, hence has nonnegative price $-\log W$. In every retaining simple cover the free (unmarked) edges have total price $R$ by the degree equations.

Call a covered even vertex $x$ bad if $W_{x,M(x)}\ge1$. Write $b$ for their number. Let $\delta=(b+h)/m$. We will show

$$
 R/m\ge \tfrac14\delta\log n+\log\left(1/(1/n+6\delta)\right)-O(1).\tag{5.1}
$$

This implies $R/m\ge\log\log n-O(1)$ since $u/4-\log(1+6u)$ is bounded below on $u\ge0$, with $u=\delta\log n$.

### Pay for the exceptions

Use the two-cover construction above. For each direction $q$ it supplies **two** retaining simple covers whose combined free contacts include the following.

* For each even hole x, the rung $x x^q$, where the superscript denotes flipping q.
* For each bad x with mark xy not parallel to q, the reflected edge $y^q x^q$ if this edge is unmarked, and otherwise the rung $x x^q$.

The listed edges are distinct for each q. Reflections are injective, never parallel to q, and the listed rungs have distinct even endpoints. Each listed edge costs at least $-\log W_{x,x^q}$. For a reflection this follows from the square identity

$$
 W_{xy}W_{y^q,x^q}=W_{x,x^q}W_{y^q,y},
$$

since $W_{xy}\ge1$ and $y^q y$ is an unmarked q-edge. Summing that cost over the $n-1$ allowed q for a bad x gives at least $(n-1)\log(n-1)$ by AM–GM. For an even hole the sum is at least $n\log n$.

Assign each listed edge to one of the two covers in which it occurs. Averaging over q and the two covers gives **one actual cover** with a designated subset of at most $b+h$ free edges of total price at least

$$
 \frac{b(n-1)\log(n-1)+hn\log n}{2n}
 \ge \frac{b+h}{4}\log n
$$

for $n\ge4$. Keep this subset fixed for charging.

### Count on the surviving board

Remove these designated edges from the free edge set of this cover. Also remove every free edge incident to any hole or bad x. The remaining edges form an ordinary matching on d rows and d columns, with

$$
 d\ge m+h-(b+h)-4h-b=m-4h-2b.
$$

In fact $d\ge m-3h-2b$ since the designated edges coming from even holes were already included in the $4h$ deletions. In particular $m-d\le 3\delta m$.

Take the entire induced cube biadjacency board on these rows and columns, **including** forbidden marked entries. For $d>0$ the signed estimate (3) in Section 2 gives at least

$$
 \exp\left(d\left[\log\frac1{1/n+2(m-d)/m}-1\right]\right)
$$

ordinary perfect matchings there. The required hypotheses are a square row/column restriction of the intact ordinary cube and at least one perfect matching on that restriction. We have both.

Each of these matchings has the same W-product as the selected surviving edges, by factorization. Its negative log is the price of those surviving edges, at most $R-\delta m(\log n)/4$. Every remaining row sum of W is at most two since bad rows are gone. Hence the number of matchings is at most

$$
 2^d\exp(R-\delta m(\log n)/4).
$$

Comparing proves (5.1), since replacing $d/m$ by one in the logarithm costs at most a constant by boundedness of $\delta\log(1/\delta)$, and if $d=0$ the charged cost alone suffices. The restored entries were used only for the price comparison.

### Pass from row prices to simple covers

Give each site $v$ its $w_v$ slots and use the square assignment board of order $k=m+h$ containing all copies of all **nonmark** cube edges. Since holes do not meet, every slot permutation gives a simple cover. Each cover gives $4^h$ permutations. The board has a perfect matching by the two-cover construction.

Recall the elementary capacity version of the van der Waerden bound. For a zero-one board $B$ of order $k$ having a perfect matching,

$$
 \log\operatorname{per} B\ge
 \inf_{z>0}\Big[\sum_i\log(Bz)_i-\sum_j\log z_j\Big]-k.
$$

For clarity, identify the two sides by one supported permutation. An entry lies on some permutation exactly when it is inside one strongly connected component of this directed support, by closing it on a cycle. Scale these diagonal blocks to doubly stochastic form via the entropy-maximizing law on the union of supported entries, as in Section 2. The block column multipliers $z$ can be taken positive. Multiply all column weights of the successive blocks by successively higher powers of a common number tending to zero in a topological ordering. This makes strict upper block contributions negligible in each normalized row. The expression tends to the total entry entropy of the scaled blocks, and van der Waerden on the scaled board gives at least this entropy minus $k$ in the log count. This suffices for the stated inequality.

For arbitrary slot weights $z$ set $a_y$ equal to the sum over the slots at $y$. By AM–GM,

$$
 \sum_i\log(Bz)_i-\sum_j\log z_j
 \ge R+\sum_y w_y\log w_y.
$$

Applying (5.1) and subtracting $k+h\log4=O(m)$ now proves the theorem. ∎

## 6. The sharp count for the chain construction

We now prove that the estimate for the example in Section 1 is sharp up to $O(m)$ in the logarithm. The difficulty is that local choices may change which chain bottom leads to which top.

### Joining after the choices

The following argument also works for Section 7. Partition $Q_s$ into $B$ directed paths, including singletons, whose starts induce a connected graph. Repeat this partition at every tail address, with $n\ge4s$ and $s\ge1$. Use a tail Gray cycle with alternating matchings $L,R$. At every start put $L$ and at every end put $R$. A singleton gets both.

Choose a tree on the starts and assign its $B-1$ edges distinct $L$ edges **consecutive in the cyclic order of the $L$ edges**. Reserve the tails at both ends of these edges. On every unreserved tail we may independently replace the partition by any spanning directed path system with the same sets of starts and ends and the same singletons, preserving all marks. We only count choices distinguished by their undirected active edges.

Before splicing, the result is a collection of cycles. In a fixed direction around the tail cycle, after an $L$ edge traverse a path forward, and after an $R$ edge traverse one backward. Every component therefore visits the first reserved $L$ edge at some start, possibly visiting it at several starts on different laps. This partitions the starts by component. Between two successive reserved $L$ edges the intervening paths are unchanged. The forward map from starts to ends and its inverse cancel across the $R$ edge. Thus each start has the same component at **all** reserved $L$ edges.

Contract the parts of this partition in the tree on the starts. Its image is connected. Choose a spanning tree in that image and perform only the corresponding splices from Section 1. Every splice joins two different components and the splice sites are disjoint. If $B=1$, every tail already has a single spanning path and no splice is needed. The final tour retains every choice on the unreserved tails, so the counts multiply.

### The choices inside a chain partition

Use the precise recursive chains of Section 1. Read 0 as an opening parenthesis and 1 as a closing parenthesis. Pair each closing parenthesis with the most recent unmatched opening if possible. The unmatched symbols read as a string of ones followed by zeros. A chain step flips the first unmatched zero.

To check the rule, the unmatched positions along one chain are fixed, with the number of initial unmatched ones increasing from zero to the number of unmatched positions. Appending 0 adds a final unmatched position, and appending 1 to the old top gives the new top. Appending 1 to any other chain vertex pairs the last unmatched zero, at the same position throughout these remaining states. This gives exactly the second chain of the recursion. Reversing the string and complementing the bits interchanges unmatched openings and closings and reverses chain steps.

Consider an upward step from rank $r<s/2$. The excess of zeros over ones ends at least two. Let $j$ be the last position at which the prefix excess is one. Every nonempty prefix of the remaining suffix has strictly positive excess. Fix the suffix and $j$. All length-$j$ prefixes of excess one occur. Each has an unmatched zero and the suffix never cancels it, so the chain step flips a prefix bit. Its new prefix has excess minus one, with $j$ recoverable as the last visit to minus one. Thus different groups have disjoint images.

The two prefix ranks $(j-1)/2$ and $(j+1)/2$ have equal size. The original chain edges give an injection, hence a bijection. We can replace this bijection by any perfect matching between those two ranks in $Q_j$. The board is regular of degree $(j+1)/2$. For steps from ranks $r\ge s/2$, reverse and complement, use the same argument at rank $s-1-r$, and transpose the choices.

In each unreserved tail vary only the steps with globally odd source. This selects whole boards, since every source of a given rank has the same parity there. All incoming and outgoing indicators stay fixed, and all edges increase rank. Thus we still have paths with the required starts and ends, retaining every mark, including the singleton $R$ edges. The joining argument applies.

### Summing the choices

A board of order $N$ contributes at least $N(\log j-\log(2e))$ to the log count by scaling its regular adjacency and using the van der Waerden inequality. We bound the total loss from using $\log j$ instead of $\log s$.

Among all $2^s$ strings the fraction in lower-rank source groups with cut $j$ is at most

$$
\frac{K}{\sqrt{j(s-j+1)}}
$$

for an absolute $K$. The prefix has excess one, costing a factor $O(1/\sqrt j)$ by the central binomial estimate. The suffix has no unmatched closing parenthesis, so it is a chain bottom. In length $l$ there are $\binom{l}{\lfloor l/2\rfloor}$ bottoms since every symmetric chain meets that rank once. This gives the other factor, also for odd lengths.

For $j\ge s/2$ the loss is at most $\log 2$ per row. In $s/2^{a+1}<j\le s/2^a$ for $a\ge1$, the fraction is $O(2^{-a/2})$ and the loss at most $(a+1)\log 2$. The sum converges. Upper boards contribute the same estimate by transposition. Thus the total loss over the tails is $O(m)$.

Each reserved $L$ edge removes one tail of each parity. The number of variable rows equals

$$
(2^s-B)\frac{2^{n-s}-2(B-1)}{2}
=m\left(1-O(1/\sqrt s)-O(2^{2s-n})\right).
$$

Consequently $\log C(M)\ge m\log s-O(m)$. With $s$ as in Section 1, (1) gives the matching upper estimate even for $F(M)$. Since $C(M)\le F(M)$, both logarithms equal $2m\log\log n+O(m)$. ∎

## 7. Repeated path partitions

The order of growth in Section 6 persists under a broader construction. The leading constant need not follow from this argument.

**Theorem 4.** Take $1\le s\le n/4$. Partition $Q_s$ into $B$ directed paths, allowing singletons, whose starts induce a connected graph. Repeat the same partition at every address of $Q_{n-s}$. Mark every path step whose departure has even total parity. At singletons we may also mark edges of a common perfect tail matching $R$. These are the only marks.

For a real function $f$ on $Q_s$ changing by at most one along each cube edge, put

$$
S=\sum_{x\to y\text{ on the paths}} (1-f(y)+f(x)),\qquad
\delta=B/2^s,\qquad \eta=(B+S)/2^s.
$$

Then $\log C(M)=\Omega(m\log\log n)$ if either all steps rise by one ($S=0$), or $\eta\le(\log n)^{-c}$ for some fixed $c>0$. The latter case allows descending steps. In particular a different repeated ascending partition under these hypotheses cannot improve the **order** of the Section 1 upper bound.

### Varying steps inside the active cube

First round $f$ to an integer function $g$ of the parity of its vertex. Add the same uniform random shift in $[0,2)$ everywhere, then round each value down to the nearest integer of the required parity. Adjacent rounded values differ by an odd integer of absolute value less than three, hence by one. Each value has the original expectation, so we can choose a shift with at most $S/2$ descending steps.

Call an upward step permanent if the remainder of its original path never goes below its arrival height. Every other upward step can be charged to the first later descent back through the same level. This charge is injective, since a second rise through that level requires an intervening descent. Thus at most $S$ steps are descents or nonpermanent rises.

We can rematch any chosen set of permanent steps by upward edges between their original departure and arrival sets. This preserves all incoming and outgoing degrees. A new directed cycle would contain a changed edge. Between successive changed edges it follows an old segment from a permanent arrival, with nonnegative net change in height. Each changed edge adds one, a contradiction. This also rules out a pair of opposite arcs on the same edge.

### Counting the upward choices

Sign the edges as in Section 2. Form the full $2^s$ by $2^s$ matrix $D$ of signed arcs increasing $g$ by one. Then $D^2=0$. Indeed, any two-step rise joins opposite corners of a square. The alternative route must rise twice too, and the two signed products cancel. Thus $\operatorname{rank}D\le2^{s-1}$.

At a fixed tail, separate the permanent steps into two boards by the total parity of their sources. Each board allows all upward cube edges from its departures to its arrivals. The original steps give permitted permutations. No upward arc goes between the two boards because of parity. They therefore form a block diagonal restriction of $D$ with total order $d\ge2^s-B-S$. Write $\Delta=2^s-d$.

Take entropy maximizing weights $W$ on the two boards and multiply the signed entries by their square roots. By Section 2 the resulting matrix $A$ still has rank at most $2^{s-1}$. For $G=AA^\top$, we have $\operatorname{tr}G=d$ and

$$
\frac{d^2}{2^{s-1}}\le\operatorname{tr}(G^2)
\le 2d-\sum_{x,y}W_{xy}^2.
$$

For the upper bound, terms with equal rows contribute $d$, as do terms with equal columns. Subtract their overlap once. Every remaining nonzero term comes from a square and has negative sign. Hence $\sum W_{xy}^2\le2\Delta$.

Vary just the board on globally odd departures, leaving the marks fixed. Its order $a$ is at least $2^{s-1}-B-S$ because at most $\Delta$ rows are absent overall. For $a>0$, (2) on this board gives at least $(a/(2e\Delta))^a$ choices. The undirected edges distinguish the choices because the variable edges go from odd to even and all fixed edges are known.

Use Fink to choose a complementary tail matching $L$ making one cycle with $R$, choosing $R$ arbitrarily if none was specified. Reserve consecutive joins as in Section 6 and vary the other tail copies independently. Since the reserved fraction is at most $2^{1+2s-n}$, for $\eta=o(1)$ this gives

$$
\log C(M)\ge (1-o(1))m\left(\log(1/\eta)-O(1)\right).
$$

This proves the small-$\eta$ assertion.

### Varying the tail cycles instead

For any $\delta$, put $p=n-s$. By Theorem 2 there are $\exp(\Omega(2^p\log p))$ tail cycles through $R$. For each take an ordered list of $B-1$ different edges from the complementary matching in that cycle. There are at most $(p2^{p-1})^{B-1}$ possible lists. Fixing the most frequent list costs at most $O(Bp)=o(2^p\log p)$ in the logarithm because $B\le2^s$ and $p\ge3s$.

For each active path independently select a tail cycle from this subfamily. Put $R$ at its end and that cycle's complementary matching at its start. This forms one cycle per path just as in Section 1, including for singletons. Splice along the tree of starts using the common list, one edge per tree edge. The removed edges are known in advance, so each tail choice is recoverable. Therefore

$$
\log C(M)=\Omega(B2^p\log p)=\Omega(\delta m\log n).
$$

If $S=0$, we have $\eta=\delta$. Use the last estimate for $\delta\ge(\log\log n)/\log n$ and the active-cube estimate otherwise. Both give the claimed order. ∎

Theorem 3 counts all cycle covers. Theorem 4 uses the repeated copies to join components without losing the choices being counted. The following construction shows how forcing one cycle can reduce the number of choices.

## 8. The cost of connectivity

**Theorem 6.** For every $n\ge27$ there is a maximal nonperfect matching $M$ in $Q_n$ with $C(M)\ge1$ such that, as $n$ grows,

$$
\log\frac{F(M)}{C(M)}\ge \frac{m\log n}{4096}-O(m).
$$

Thus no absolute $K$ gives $C(M)\ge e^{-Km}F(M)$ for all matchings, even if we restrict to those known to have a Hamiltonian extension. The logarithmic loss has the largest possible order since $F(M)\le n^{2m}$. The construction concerns the **fraction** of covers that are connected. It does not show that the absolute number of Hamilton cycles is smaller than in Section 1.

**Idea.** In a fixed nine-dimensional face, the two middle ranks each have 126 sites. We prescribe a perfect matching between them. Using all 126 remaining positions between the ranks is economical for a cycle cover, but it seals off those sites. We repeat the pattern so that every Hamilton cycle must make many additional moves in a fixed set of 13 coordinates. Each such move replaces a choice among many tail directions by a choice among just 13.

### Building the pattern

Use 13 active coordinates and a tail of dimension $d=n-13$. Write $A=2^{13}$ and $T=2^{d-1}$, so $m=AT$. An **address** is an active string. Horizontal edges change an active coordinate. The active coordinates consist of a nine-bit core, three auxiliary bits indexed by $1,2,3$, and a spare bit. The **base** is the nine-face where the four extra bits are zero. Rank is core weight, even outside the base.

We construct two systems of directed paths. The upward paths will supply free edges for counting covers. The descending paths will supply prescribed edges.

First send one unit upward from each of the 84 rank-three and 36 rank-two sites in the base and from six rank-one sites to be chosen. Deliver one unit to each rank-four site. Give each upward edge capacity one and allow each rank-two or rank-three site to receive at most one unit in addition to its own.

To see feasibility, assign weights $1/12,1/6,1/4$ respectively to the edges leaving ranks one, two and three. The incoming amounts at ranks two, three and four are $1/6,1/2,1$. At ranks two and three the outgoing amount exceeds the incoming amount by one. At rank one the outgoing amount is $2/3$ per site. Use a common source with capacity one to each rank-one site and fixed supply one to each rank-two and rank-three site. At each intermediate site pass the incoming flow through a capacity-one gate **before** adding its own supply. Require one unit from each rank-four site to a common sink. By integral flow with integer bounds we can take an integral solution. It selects exactly six rank-one sources. Denote the 126 starting sites by $S$.

For each $i=1,2,3$, work in the copy of the nine-cube with just auxiliary bit $i$ turned on. The symmetric chains of Section 1 give vertex-disjoint paths from every rank-$i$ site to a distinct rank-$(9-i)$ site, covering both ranks. Keep the segments whose lower strings belong to $S$. Extend both ends back to the base by flipping bit $i$ and direct each path from its high end to its low end. The paths are vertex-disjoint since the copies are separate and the endpoint ranks are distinct across copies. Their high ends $U$ comprise all of ranks six and seven and six sites of rank eight.

The bipartite graph between base ranks four and five is 5-regular. Choose two edge-disjoint perfect matchings $P,R$ there, by applying Hall's theorem twice. Extend the upward flow through $R$ and then from rank five to $U$. For this last part complement the nine bits and reverse the initial flow. Permute the coordinates to make its six rank-eight ends coincide with the selected ones in $U$. This is possible since rank-eight sites are indexed by their one missing coordinate. We only require the sets of endpoints to agree.

The total length of the upward routes is the sum of end ranks minus the sum of start ranks,

$$
D=84\cdot3+36\cdot5+6\cdot7=474.
$$

The descending paths use $D+2\cdot126$ edges, including the auxiliary steps.

### One matching for both counts

Mark the directed arcs of the descending paths and **both** directions of each edge of $P$. There are $H=D+2\cdot126+252=978$ marked arcs. For each arc $x\to y$ place the horizontal edge $xy$ in exactly those tails whose parity equals the active parity of $x$. The physical edge then runs from even to odd. Each address has at most one incoming and one outgoing marked arc, used at opposite tail parities. This gives a matching. In particular every edge of $P$ is marked once in every tail.

Forget the orientations and take each descending path, each edge of $P$ once, and a singleton at every unused address. This partitions the active cube into paths. Fix a tail Gray cycle with alternating perfect matchings $L,J$. Complete the prescription $M$ by marking $J$ over each singleton address. The only holes are physically even copies of $S$ and physically odd copies of $U$, with $126T$ on each shore. Their core ranks differ by at least three across shores. Thus $M$ is maximal and nonperfect.

To exhibit a Hamilton cycle, take every undirected path in every tail. Choose a start on each path and put $L$ at its start and $J$ at its end, both at singletons. This gives one cycle per path and includes every mark. All addresses with spare bit one are singletons. Every start with spare bit zero has its neighbour among them, so the starts induce a connected graph. Splice along a spanning tree of the starts as in Section 1, assigning distinct edges of $L$ to tree edges. There are enough since $T\ge A$. No splice removes a mark, and the result proves $C(M)\ge1$.

### Many covers

Add the upward arcs using the same parity rule as for the marks. No upward arc duplicates a mark since $P$ and $R$ are disjoint. At each address $x$ the active indegree equals the active outdegree, say $a_x$. The upward and descending paths balance each other's endpoint contributions. The gates and their reflected copies ensure $a_x\le2$ even where a route passes through another endpoint. At the middle ranks $P$ supplies one unit each way and the upward flow supplies the other. Thus every physical copy of $x$ has horizontal degree $a_x$.

The singleton addresses are exactly those with $a_x=0$. Indeed the upward routes use only $S,U$ and the two middle ranks. The number of singletons is

$$
B=A-252-(D+2\cdot126+126)=7088,
$$

since each descending path has one more vertex than edges. Also $\sum_x a_x=H+D=1452$. Of the $A-B=1104$ occupied addresses, 348 therefore have degree two and 756 have degree one.

At each degree-one address choose any tail perfect matching. At each singleton choose a tail perfect matching avoiding the fixed $J$. These choices complete all degrees and give simple covers. They are independent and recoverable by restriction. The available tail graphs are regular bipartite of degree $d$ or $d-1$, so each contributes at least $((d-1)/e)^T$ choices by van der Waerden. Consequently

$$
\log F(M)\ge (7088+756)T\log n-O(m)=7844T\log n-O(m).
$$

### What every Hamilton cycle must pay

Now allow **any** retaining cover. Orient its edges individually from even to odd and project the horizontal edges to the active cube with multiplicity. At each address the $T$ even and $T$ odd copies have total degree $2T$ each. Tail edges contribute equally to both totals, so projected indegree equals projected outdegree. The projection includes $T$ copies of every marked arc.

Across the cut between ranks four and five the marks have net downward flow $126T$. The two directions of $P$ cancel, and each descending path crosses once. Thus at least $126T$ unmarked edges cross upward.

In the base an upward crossing must occur in an **even tail**, because its rank-four source is physically even. Each such tail supplies at most 126 unmarked upward crossings, since $P$ already uses one edge at each middle site. At equality these crossings and $P$ use both edges at all 252 middle sites in that tail. They form a nonempty union of components disjoint from the rest of the cube. A Hamilton cycle therefore supplies at most 125 such crossings in each even tail. At least $T$ upward crossings must occur outside the base in total.

For an address $x$ of rank $r$ define

$$
g(x)=r+
\begin{cases}
0 & \text{in the base},\\
1 & \text{outside the base with }r\le4,\\
-1 & \text{outside the base with }r\ge5.
\end{cases}
$$

Every active edge changes $g$ by at most one in absolute value. On an outside upward crossing it changes from five to four, a gain of $-1$. By balance the sum of projected gains is zero. The marks contribute $-DT$ by telescoping along the descending paths, whose endpoints lie in the base. Thus the horizontal nonmarks must gain $DT$. If their number is $p$, the gain is at most $p-2T$ in a Hamilton cycle. This forces $p\ge(D+2)T$.

Of the $2m$ edges, $HT$ are horizontal marks and $BT$ are tail marks. At most

$$
(2A-H-B-D-2)T=7842T
$$

unmarked tail edges remain. Record the unmarked neighbours at each even vertex in sorted order, as in Section 1. Indicating horizontal or tail for every slot costs at most $2m$ bits. Each horizontal slot has at most 13 choices and each tail slot at most $n$. This encodes every undirected tour and gives

$$
\log C(M)\le7842T\log n+O(m).
$$

Subtracting gives the claim because $2T=m/4096$. The same encoding for all covers, using only $p\ge DT$, also gives $\log F(M)=7844T\log n+O(m)$. ∎

## 9. Cycle covers with few holes

**Theorem 7.** Let $M$ be any maximal matching in $Q_n$, $n\ge3$, with $h$ uncovered sites per parity, $m=2^{n-1}$. Put

$$
 \eta=\min\{1,\sqrt n\,h/m\}.
$$

With the continuous value zero at $\eta=0$, uniformly,

$$
 \log F(M)\ge m\Big[(1-O(\eta\log(e/\eta)))\log n-O(1)\Big].\tag{9.1}
$$

In particular, if $h=o(m/\sqrt n)$ then $\log F=(1+o(1))m\log n$. More sharply, if $h=o(m/(\sqrt n\log n\log\log n))$, then $\log F=m(\log n-1+o(1))$. Here $F$ counts **simple** spanning degree-two subgraphs containing M. The first upper bound is immediate by recording the $m+h$ extra neighbours.

By the upper bound in Section 1, a maximal matching minimizing $F$ must have $h=\Omega(m/\sqrt n)$. Otherwise a subsequence would have $h=o(m/\sqrt n)$, contradicting the comparison of $m\log n$ with $O(m\log\log n)$. For $C$ the same deduction would need control of the loss from insisting on one cycle.

### Plan

1. Fill the residual degree board with a fractional assignment, paying only for excess over $1/(n-1)$ per edge. The dual is a sum of cut charges.
2. At a positive charge there are few reverse edges in the unmarked graph. Except for the marks, forward edges touch the current price level.
3. Translate each reverse edge by a random coordinate. If it still crosses from inside to outside it is now forward. This gives a vertex expansion estimate with one possible bottleneck at half the cube. A perfect matching can indeed remove an entire coordinate cut.
4. The levels grow geometrically outside that bottleneck. The excess is small enough to give the count by the entropy form of van der Waerden.

### Price levels

Let $G=Q_n-M$ and put $w_x=1+\mathbf 1_{x\ \mathrm{hole}}$. We minimize

$$
 D=\sum_{e\in G}(W_e-1/(n-1))_+
$$

over nonnegative edge weights with degrees $w$. This is feasible by Section 5. Every edge has a covered endpoint by maximality, so $W_e\le1$.

From even rows to odd columns use a capacity $1/(n-1)$ arc at cost zero and an unlimited arc at cost one for each edge. At optimum there are integer prices $p_v$ with $p_x-p_y\le1$ on every allowed edge, and

$$
 D=\sum_{x\ \mathrm{even}}w_xp_x-\sum_{y\ \mathrm{odd}}w_yp_y
       -\frac1{n-1}\sum_{xy\in G}(p_x-p_y)_+ .
$$

Indeed use minus shortest distances from a new source with zero arcs to all vertices of the residual graph of an optimal flow. A used arc has a reverse arc of opposite cost, and an unsaturated arc has a forward arc at its original cost. There is no negative cycle. On a used unlimited arc the price drop must be one. A positive price drop forces saturation of the free arc, and a used free arc cannot have negative drop. Telescoping gives the formula.

For each integer $i$ from one above the lowest price through the highest put $X=\{x:p_x\ge i\}$ on even rows and $Y=\{y:p_y\ge i\}$ on odd columns. Write $L=\{x:p_x=i\}$, $a=|L|$. A forward edge joins $X$ to odd sites outside $Y$. A reverse edge joins $Y$ to even sites outside $X$. Write $f$ and $r$ for their counts in $G$. Every forward edge in $G$ begins at $L$, since its price drop is at most one. The charge is

$$
 D_i=w(X)-w(Y)-f/(n-1)
    =(1-1/(n-1))(h_X-h_Y)-r/(n-1),
$$

where $h_X,h_Y$ count holes there. This follows by subtracting the G-degrees, which are $n-1$ plus the hole indicator. Here $w(X)$ and $w(Y)$ denote sums of the demands over the indicated sets. The charges sum to $D$ because the two shores have the same total demand, and each positive price difference counts exactly the levels it crosses. At any positive charge,

$$
 r\le nh,\quad D_i\le h,\quad D_i\le2a,
 \qquad |X|-|Y|\le2a+h.\tag{9.2}
$$

Indeed the net required crossing weight $w(X)-w(Y)$ cannot exceed the weight leaving $L$ in any feasible assignment.

### A robust boundary estimate

Write $N=2m$, $S=X\cup Y$, $s=\min(|S|,N-|S|)$. At every positive charge we claim

$$
 \min(s,m-s)\le C\sqrt n\,(a+h) \tag{9.3}
$$

for an absolute constant C. All cube edges are now available, marks included.

Let $b=1_S$, let $\mathcal L u(x)=\sum_{y\sim x}(u(x)-u(y))$, and let u be the mean-zero solution of $\mathcal L u=b-\bar b$. Write $g_{xy}=|u(x)-u(y)|$ and $B=s(1-s/N)$. We use

$$
 B\le\sum_{e\ \mathrm{crossing}}g_e,\qquad
 \sum_{e\ \mathrm{all}}g_e^2\le B/2,\qquad
 \sum_{y\sim x}g_{xy}^2\le C_0^2\quad\text{at every x}.\tag{9.4}
$$

The first inequality follows from $\langle b,\mathcal L u\rangle=B$ using unnormalized sums. The second follows from $\langle u,\mathcal L u\rangle$ since every nonconstant Walsh character has eigenvalue $2|I|\ge2$, with I its coordinate set.

For the pointwise bound take the noise operator $T_t b(x)=\mathbb E b(x\oplus Z)$ with independent bits satisfying $\mathbb E(-1)^{Z_i}=t$, $0<t<1$. The character multipliers $t^{|I|}$ give

$$
 u=\tfrac12\int_0^1 (T_t b-\bar b)\,dt/t.
$$

The differences $T_t b(x)-T_t b(x^i)$ are

$$
 \frac{2t}{\sqrt{1-t^2}}\mathbb E\left[b(x\oplus Z)\frac{(-1)^{Z_i}-t}{\sqrt{1-t^2}}\right].
$$

The standardized coordinates are orthonormal. By Bessel their inner products have squared sum at most one. Integrating the Euclidean norm therefore gives $C_0=\pi/2$.

**Forward edges.** Keep all forward marks for a single Cauchy estimate below. The other forward edges cost at most $C_0\sqrt n\,a$ in (9.4), by summing at $L$.

**Reverse edges.** Include all reverse marks as well, so their total number R is at most $nh+m$. Write a reverse edge as $y x$ with $y\in Y$, $x\notin X$. Translate both endpoints by a coordinate $q$ chosen uniformly among the $n-1$ directions **other than the direction of that edge**. If $y^q$ is inside and $x^q$ outside $S$ the translated edge is forward. There are three possibilities, accounting for failures too.

* If the translation fails, then $yy^q$ or $xx^q$ crosses. Every crossing incident to y or x is reverse. Write $d_v$ for the number of reverse edges incident to v and $r_v$ for the unmarked ones among them. At $v$ there are at most $(d_v-1)_+\le r_v$ failing choices for each incident reverse edge, since we excluded the edge itself and at most one incident edge is marked. The total expected g-cost of the **original** reverse edges in this case is bounded by

$$
 \sum_v\frac{r_v}{n-1}\sum_{e\ \mathrm{reverse},\ v\in e}g_e
 \le\frac{C_0\sqrt n}{n-1}\sum_v r_v\le 3C_0\sqrt n\,h.
$$

* If the translated forward edge is unmarked, then $y^q\in L$. Summing the original g-cost over y with that property for fixed $q$ gives at most $C_0\sqrt n\,a$. Indeed each such y contributes at most $C_0\sqrt n$ and there are at most $a$. Summing over $q$ with weight $1/(n-1)$ costs at most an additional factor $n/(n-1)$.
* If the translated edge is a forward mark, keep the original reverse edge with the probability of this event as weight. The sum of these weights is at most the number of forward marks since each given forward mark can receive at most one preimage per translating coordinate and its own coordinate is excluded.

The kept edges, including the original forward marks at weight one, all have weights at most one. Their total weight is at most

$$
 2\min(|X|,m-|Y|)=s+|X|-|Y|\le s+2a+h .
$$

By Cauchy and (9.4) their contribution is at most $\sqrt{(s+2a+h)B/2}\le B/2+(s+2a+h)/4$. This is the reason to keep the original reverse edges, without estimating changes in g under translation. Altogether

$$
 B-s/2\le O(\sqrt n\,(a+h)).
$$

Since $B-s/2=s(m-s)/(2m)\ge\min(s,m-s)/4$, this proves (9.3).

### Summing the levels

If $h=0$ every charge is nonpositive and $D=0$. Otherwise put $L_0=2C\sqrt n\,h$. If $L_0\ge m/4$ the trivial bound $D\le m+h$ suffices after enlarging the absolute constant in (9.1). Otherwise read the levels in increasing order. $|S|$ decreases by at least $a$ each step. Near any of $0,m,2m$, within distance $L_0$, the total positive charge is $O(L_0+h)$ by (9.2), using $2a$ until the last step in each range and $h$ for that step. Elsewhere put $z=\min(s,m-s)$. By (9.3), $a\ge z/(2C\sqrt n)$. In each of the four intervening monotone ranges the distance $z$ from the nearest special value grows or shrinks by at least this fraction on each positive step, until exiting the range. Other steps cannot undo progress. There are $O(\sqrt n\log(em/L_0))$ such positive steps. Each costs at most $h$. Hence

$$
 D=O(m\eta\log(e/\eta)).
$$

Finally for $c=1/(n-1)$ and $0\le t\le1$, the chords of $-t\log t$ through $0,c,1$ give

$$
 -t\log t\ge \left(t-\frac{(t-c)_+}{1-c}\right)\log(n-1).
$$

Thus the assignment entropy is at least $(m+h-D/(1-c))\log(n-1)$. Distribute every weight equally over the corresponding slot pairs, apply the entropy form of van der Waerden and remove the slot labelling factor as in Section 5. Indeed, splitting $W_{xy}$ evenly into $w_xw_y$ entries preserves the unit sum at each slot and adds $4h\log 2$ to the entropy. Equation (2) in Section 2 costs $m+h$ and forgetting the slot labels costs $2h\log 2$. This proves (9.1). It gives the sharper lower bound $m(\log n-1-o(1))$ whenever $\eta\log(e/\eta)\log n=o(1)$, in particular in the stated small-hole range.

For the matching upper bound use [Brégman's inequality](https://www.sciencedirect.com/science/article/pii/S0097316596927272) on the zero-one board of slots. Every row has between $n-1$ and $2n$ neighbours. The row mean is $(m(n-1)+h+2nh)/(m+h)$ since duplicating rows and columns at holes adds $2nh$ edges and no duplicate interactions. Thus each row of size r contributes at most $\log(r!)/r=\log r-1+O((\log n)/n)$, and Jensen gives $\log F\le(m+h)(\log n-1+o(1))$ if $h=o(m)$. In the sharper range $h\log n=o(m)$ as required.

∎

## 10. Intermediate hole densities

**Theorem 8.** For every even $4\le s\le n/2$, with $n$ sufficiently large, there is a maximal nonperfect matching with $h$ holes per parity satisfying, for $m=2^{n-1}$,

$$
 h/m=\Theta(1/\sqrt s),\qquad
 \log s-O(1)\le\log C/m\le\log F/m\le\log s+O(1+(\log n)/\sqrt s).
$$

The constants in these bounds are absolute. In particular, for fixed $\alpha$, choosing $s\asymp n^{2\alpha}$, $0<\alpha\le1/2$, gives

$$
 h/m=\Theta(n^{-\alpha}),\qquad
 \log C=2\alpha m\log n+O(m),\qquad \log F=2\alpha m\log n+O(m).
$$

This shows the power $1/2$ in Theorem 7 cannot be reduced if the conclusion is the full leading coefficient one for *every* maximal matching with sufficiently few holes. Another choice $s\asymp(\log n)^2$ gives the chain scale $2m\log\log n+O(m)$ with an actual lower count to match the upper bound. The construction says nothing about the optimal coefficient for given h. Indeed, for any proposed exponent $\beta<1/2$, choose $\max(0,\beta)<\alpha<1/2$. Then $h=o(m/n^\beta)$ but the leading coefficient is strictly less than one.

### The fixed active pattern

Use $s$ rank bits, $k=\lceil\log_2 n\rceil$ copy bits, and $t=n-s-k$ tail bits. On each interface between ranks $r,r+1$ of the s-cube use an injection saturating the smaller side. Orient all steps upwards. On the two central interfaces keep the symmetric chain choices of Section 1. On each remaining interface choose a **fixed image set** in the larger rank affording as many matchings as possible. Fix one such matching initially.

For interface sizes $a<b$ there are at least $(s/(2e))^a$ injections from the smaller rank to the larger. Indeed the incidence board is biregular with row degree $r\ge s/2$. Divide by $r$ and add $b-a$ uniform rows of entries $1/b$ to obtain a doubly stochastic matrix. The van der Waerden bound gives at least $r^a b!/((b-a)!b^a)$ injections. The geometric mean of the largest $a$ factors of $b!$ is at least $(b!)^{1/b}\ge b/e$. Some common image affords at least

$$
 (s/(2e))^a/2^b
$$

choices. The interfaces are independent since an interior site may have one incoming and one outgoing edge. The start and end sets are fixed under these variations. All paths start strictly below the central rank and finish strictly above, except that central sites missed by both central injections are singletons. Indeed these two central injections were kept from the same symmetric chain partition. Write $p=2^{-s}\binom{s}{s/2}$, $h_0=p s/(s+2)$. There are $2^s h_0$ nonsingleton paths and $2^s(p-h_0)$ singletons by counting starts at each rank.

Repeat this fixed active pattern identically over all copy labels **except one**, where every site is a singleton. This one copy ensures that the set of starts in the $(s+k)$-cube is connected even if we chose unrelated images in the main copies. Each old start occurs everywhere on its copy cube and meets the intact set of starts there.

### Marks, variations and joins

At each true tail prescribe the fixed upward steps beginning at physically even vertices, and at each singleton prescribe R, one matching of a common tail Gray cycle with alternating matchings L and R. The holes are exactly the odd starts and even ends of nonsingleton paths. Every odd start is at least two ranks below every even end. Thus no two holes are adjacent, even between copies. Their fraction per shore is $(1-2^{-k})h_0$.

The other upward steps (physically odd departures) may be changed independently per copy, interface and tail using the fixed image choices. Each interface has uniform departure parity in that copy and tail. Use $L$ at starts and $R$ at ends, both at singletons. Adapting Section 6, reserve $s+k$ consecutive L-edges with both incident tails unchanged everywhere. Every circuit visits a start across the first reserved edge, and all reserved edges at a given start occur in the same circuit since the intervening paths cancel in pairs. Since the degree is at most $s+k$, we may colour the edges of a spanning tree on the connected start set with at most $s+k$ colours by rooting it and giving child edges different colours avoiding the parent colour. Contract the current circuits and take a spanning tree in the quotient. Swap the two parallel L-edges of the corresponding colour for the start-to-start edges on each selected join. No L-edge is used twice, no mark is lost, and the result is a tour. All choices outside reserved tails are readable in the final tour.

Over all interfaces $\sum a=2^s(1-p)$, the two frozen central interfaces cost at most $2^{s+1}p$ in this sum and $\sum b\le2^{s+1}$. Each remaining interface in each main copy allows its choices on half the tails less at most $2(s+k)$ reserved tails. A negative log lower estimate can be replaced by zero. For $s=4$ the desired lower bound already follows from the constructed tour, so take $s\ge6$ in the estimate below. Thus

$$
 \log C/m\ge (1-2^{-k})(1-2(s+k)2^{1-t})\big((1-3p)\log(s/(2e))-2\log2\big).
$$

This proves the lower bound since $p=O(1/\sqrt s)$, $t\ge n/2-k$, and $2^{-k}\le1/n$.

Finally the number of upward marks is $(1-2^{-k})(1-p)m$. A 2-factor must have zero total rank change orienting each contact even to odd. Of $m+h$ remaining edges, all except $O(m/\sqrt s)$ must therefore go down in a rank bit. Recording these choices at the even vertices costs at most $(m+h)\log s+O(m+(m/\sqrt s)\log n)$ in the logarithm. This proves the upper bound.

∎

## 11. The maximum for maximal nonperfect matchings

**Theorem 9.** Let $m=2^{n-1}$, and let $A_{\max}(n)$ be the **maximum** of $C(M)$ over maximal nonperfect matchings. Then

$$
 \log A_{\max}(n)=\tfrac43 m\log n+O(m).
$$

This is a different extremum from $A(n)$. It shows how far the other side of the comparison can go. By Theorem 2, the difference from the log count of any perfect matching is $(1/3)m\log n+O(m)$.

The upper bound is immediate on any positive example. With $h$ holes per shore, independence of the holes forces $2h\le m-h$, since the $2h$ contacts needed at even holes must use covered odd sites, with just one free slot each. Recording unmarked neighbours from the even side gives $C\le n^{m+h}$. For related bounds on the size of maximal matchings see [Forcade’s bound and its equality case](maximal-matchings.md). The construction below must retain almost all of the choices suggested by the slot count while still giving one cycle. It uses Theorem 2, Section 6 and [Appendix B3](#b3-moving-one-missing-site), including the finite path-prism calculation cited in Appendix B.

### Construction in five steps

1. Split the active bits into two groups. Most active vertices can be arranged in triples by an ascent in the first group and one in the second. At each tail prescribe one of the two edges, switching the choice by tail parity.
2. The complete triples have many choices of the other edge independently, via the full middle-rank boards inside one group. The other group decides which boards are used, without cutting a board.
3. Every path now goes between a lower and an upper endpoint. For each endpoint independently supply a cube of tail choices. Collapse each such block, run Euler and then answer the actual induced pairing in every block by Theorem 2. There can be several components.
4. Reserve a small part of the tail cube. It copies the original triples, and a tree of splices joins it into one circuit. Nontriple vertices cost little. Give each its own tail tour and join these at the same time.
5. For each of the other components require one contact facing the reserve. Each piece gets one reserve cell. Its components attach at distinct triple endpoints in that cell.

### Triples and the prescribed matching

Let $s=4\lfloor n/16\rfloor$, $t=n-s$, $N=2^s$. Split the active $s$-cube as $Q_{s/2}\square Q_{s/2}$ with groups A,B. Put the recursive symmetric chain partition of Section 1 in each. An active vertex $x=(a,b)$ has rank equal to its total weight. For every $x$ of rank 0 modulo three whose two individual successors exist use the triple

$$
 (a,b),\quad (a^+,b),\quad (a^+,b^+).
$$

These triples are disjoint by the ranks and the injectivity of successor maps. Leave the remaining vertices as singletons. A rank-one residue site is in a triple unless its A predecessor or B successor is missing. A rank-two residue site needs both predecessors. Thus by the central binomial bound in Section 1 the number of singletons is $O(N/\sqrt{s})$. Write $J=N/3-O(N/\sqrt s)$ for the number of triples.

At every even tail word prescribe the first edge of each triple and at every odd tail the second. At each singleton prescribe a full tail perfect matching, specified below. This gives a maximal matching. Within any tail its holes are all at rank 2 modulo three or all at rank 0 modulo three, so independent. A tail edge cannot connect holes since tail parity switches which of the two disjoint endpoint sets is uncovered. There is one hole per triple per tail, so the hole fraction tends to $1/3$.

### Independent active variations

In an even tail keep the first edges and vary the B steps. In an odd tail vary the A steps. For the B step fix $a^+$, which must have an A predecessor. The eligible B vertices are all sources of successor steps with the appropriate rank residue. For the A step fix b, which must have a B successor. Again take every source of the appropriate rank residue. The existence condition in the other group is constant, so these are **whole** rank interfaces on the selected group. Each replacement keeps all middle sites, starts and ends unchanged as sets, without requiring the same pairing of starts and ends.

For clarity, Section 6 partitions the steps of a rank interface in an even-dimensional group $Q_v$ into middle-rank boards in subcubes of odd dimensions j. At a lower rank read the last prefix of excess one (zeros minus ones), fixing the positive-excess suffix. The chain step flips a prefix bit. The prefix now has excess minus one and the same cut is recoverable. This gives the full matching between the two middle ranks of that prefix. Use reversal and complementation for upper ranks. The incidence board has degree $(j+1)/2$. Van der Waerden gives at least $\log j-\log(2e)$ per step in the log count. The sum of $\log(v/j)$ over all step sources is $O(2^v)$ by Section 6, hence no larger on any selection of whole ranks. Summing over the other coordinate group gives at least

$$
 J\log n-O(N)
$$

in each varying tail. All choices are recovered from the undirected active edges because their group and rank determine their role.

### Where the reserve will attach

Contract every original triple to a label and take one label per singleton. Offer edges of the active cube between **exposed** sites of different labels. Exposed means either endpoint of a triple or a singleton, never the middle of a triple. The offer graph is connected. Indeed all vertices at a fixed rank $r\equiv 2\pmod{3}$ are exposed and can reach one another by exchanging bits via rank $r+1$, also exposed. If $r=s$ there is only one such vertex. Whenever a triple ends at rank r they can thus reach a lower rank through that triple. Otherwise all the preceding rank-$r-1$ sites are singletons and a downward move is available. From a positive rank of residue zero one can step down to an exposed vertex. A residue-one singleton can also step down, and each residue-one interior site belongs to a triple. This gives a descent to zero in the contracted graph.

Take a spanning tree of the offer graph. At the two ends of each triple assign opposite colours L,R, and at each singleton assign one colour, so the two sites of each tree edge have equal colour. Such a choice exists by propagating down the tree, since the first incidence of each new label fixes its colours. The colours are choices of **free** contacts at those sites in a distinguished central cell below. They have no effect on the previously prescribed triple edges.

Let $p=\lceil\log_2 n\rceil$, $k=\lceil\log_2(p+1)\rceil$, $\ell=t-p-k$. Keep the first p tail bits zero for the reserve. Partition all other tails into p pieces $V_i$ by the first one, at position i. Thus $V_i$ is a cube of dimension $t-i$. Partition the reserve into $2^k$ cells on $\ell$ bits by fixing the next k bits. Name one cell central, and choose a different cell for each $V_i$. The cell for i faces $V_i$ along the ith tail bit. Fix a direction q among the low $\ell$ bits. All these dimensions grow, $\ell>s+3$, and $p/2^t$ is negligible.

### Counting outside the reserve

In every $V_i$ use independent active variations as above except in one fixed tail where the original triples stay. At each exposed triple endpoint x take a block of all sites $(x,y)$, $y\in V_i$. Each site needs exactly one more edge. Contracting each active path to a link gives a perfect pairing of these block sites. Collapsing each block gives an even multigraph. Each component contains both endpoint blocks of some **original** triple, since the unchanged tail supplies the original partner of every endpoint. In particular each component has a block at an R-coloured endpoint.

Fix an Euler tour for each component. This is possible because the degree of each block is the even number of tails in its piece. Take its transitions as temporary matches within blocks. For each block in turn erase the temporary matching, trace all paths of that circle to obtain its full test, and use Theorem 2 of the counting note to replace it by a physical matching keeping one circle. At one R-coloured block in each component require the following single contact. Take a site at the mirror of the reserved cell for i, fixing its low word arbitrarily. Of the $\ell-1$ low directions other than q, choose one permitted by [B3](#b3-moving-one-missing-site), which excludes at most two at this site. Require the corresponding edge in the reply. Its mirror in the reserve will be available. This step uses the actual current test.

Thus the log count from the tail choices on $V_i$, even with all these requests, is at least

$$
 J\cdot 2^{t-i}(\log n-O(1))
$$

because there are $2J$ blocks and each half-order is $2^{t-i-1}$. The count holds uniformly conditional on every earlier choice.

### One circle through the reserve

At each reserve cell take the original triples at every tail. At the L endpoint of each triple use the entire parallel matching in direction q. At its R endpoint use the complementary perfect matching of a tail Gray cycle through all q-rungs. This produces a single circle per triple per cell. It also permits any **one** required non-q tail edge at the R endpoint. Indeed contract q-rungs, take a Gray cycle on the tags through the projected edge, and choose the alternating assignment of sheets to give that physical edge. In the cell for i the requests from $V_i$ are at distinct R endpoints, at most one per triple. The other cells for other indices are disjoint. In the central cell use the same Gray cycle everywhere, with matching names L and R.

For each triple join its reserve-cell circles along a Gray path of the k-cell indices, using matching q-edges on the L side and alternating two such edges. They never disturb the R contacts.

For a singleton use a copy of the fixed central Gray cycle in **every** $\ell$-cube of tails over all settings of the first $p+k$ bits, including outside the reserve. Prescribe the matching opposite to its assigned colour in every copy, completing the definition of M. This is fixed before any counting choices. Join these circles along a Gray path on the $p+k$ bits, using two alternating edges of the free colour.

Now each label has its own circle. At each offer-tree edge splice the two circles at the corresponding exposed sites, using one common matching edge of the agreed colour in the central cell. Choose distinct unused matching edges per colour for all these joins, possible since $2^{\ell-1}>N+4$. At this stage the reserve and all singleton sites form one circle. Its central cell spent only tree and intercell contacts. Each other cell used only L contacts for intercell joins, so its requested R contacts are still present. Splice each external component to it across its ith bit at its chosen contact and the mirror arranged earlier. These splice sites are pairwise disjoint, different components of one piece using different endpoints and different pieces using different cells. None of the added edges was prescribed and all the removed edges were free.

All active and tail choices in each $V_i$ can be read from the tour. At the triple endpoints the only edges between $V_i$ and the reserve are the selected pairs of transverse edges, restoring the removed within-block edges uniquely. Singleton joins involve different active vertices. No knowledge of an intermediate orientation is needed.

### Total

The active choices contribute at least $(2^t-2^{t-p}-p)(J\log n-O(N))$ to the logarithm. The external tail choices contribute at least $(2^t-2^{t-p})J(\log n-O(1))$. As $m=N2^{t-1}$, $s=\Theta(n)$, $J/N=1/3-O(1/\sqrt{s})$ and $2^{-p}\le1/n$, the sum is at least

$$
 \tfrac43 m\log n-O(m).
$$

∎

## Appendix A. Counting replies to arbitrary pairings

We prove Theorem 2. A **test** in a cube is a pairing of some of its vertices, with no adjacency requirement. A **reply** is a perfect matching of cube edges. For a full test the union must be a single alternating cycle. For a proper test it must contain no alternating cycle, so it consists of paths between unpaired vertices. In these tests count a doubled edge as a cycle of length two. It can be the entire answer only in dimension one.

The main difficulty is that recursive splitting leaves fewer directions for choosing a reply edge. We first split until most sites in the smaller cubes are unpaired. On the way back up, we keep the edges needed to preserve the paths through the paired sites. On all other sites we redistribute probabilities around squares to use the newly available directions. The proof counts replies by entropy, conditioning on the random choices of splitting coordinates throughout.

- [A1. Splitting and exposure](#a1-splitting-and-exposure)
- [A2. Entropy for fixed marginals](#a2-entropy-for-fixed-marginals)
- [A3. What revealing more edges costs](#a3-what-revealing-more-edges-costs)
- [A4. Transferring probability around squares](#a4-transferring-probability-around-squares)
- [A5. Constructing the distribution](#a5-constructing-the-distribution)
- [A6. Summing the losses](#a6-summing-the-losses)

### A1. Splitting and exposure

In a $d$-dimensional face write $N=2^{d-1}$ and let $t$ count the pairs in its test. We use the recursive principle of [Fink's pairing theorem](https://www.sciencedirect.com/science/article/pii/S0095895607000354). Split on a coordinate crossed by $s>0$ pairs. For a proper test put a half with an originally unpaired vertex second. Solve the first half with just its internal pairs. This is a proper test because the cut ends are free there.

Follow the resulting paths through the cut pairs. A path joining two cut ends induces a pair between their partners in the second half. Paths reaching an originally unpaired vertex induce no pair. Add the induced pairs to the second half's internal pairs and solve there. This test is full for a full parent and proper for a proper parent. Expanding the traces gives a valid reply, since all possible cycles correspond to cycles in the second half. The child tests have at most $t-s/2$ pairs in total. Every vertex paired in either child was paired in the parent.

An uncrossed coordinate is also usable if both halves contain an unpaired vertex. With a nonempty test some coordinate crosses at least $t/d$ pairs, and with an empty test any split works. Dimension one is immediate. This proves existence in all cases.

**A reply close to a fixed direction.** For a proper test, fix a direction $r$. There is a reply omitting at most $2t$ of the $N$ edges in direction $r$, called rungs. This follows by induction. Use all rungs for the empty test. If a different direction crosses a pair, split there and add the two inductive bounds. Otherwise all test pairs are rungs. If $t\ge N/2$ use any valid reply. If $0<t<N/2$, splitting on another coordinate leaves unpaired vertices in both halves, so induction again applies.

**Exposure.** For a reply let $E$ consist of the edges touching at least one paired vertex. Write $U$ for the vertices outside those edges. There are $k=N-|E|$ remaining even vertices (rows) and as many odd vertices (columns), with $N-k\le2t$. Every vertex in $U$ is unpaired. Any perfect matching on $U$ can replace the matching there without affecting validity.

For a distribution on matchings of $U$ write $X_e$ for the probability of using edge $e$, zero elsewhere. The matrix $X$ on the surviving rows and columns is doubly stochastic. Define

$$
S(X)=-\sum_e X_e\log X_e,\qquad
\delta_d(X)=\frac1N\sum_{e\in Q_d}(1/d-X_e)_+ .
$$

Each undirected edge occurs once. A missing row contributes one before normalization. A surviving row contributes its total variation distance from the uniform distribution on all $d$ neighbours. The same formula works by columns.

### A2. Entropy for fixed marginals

For a doubly stochastic matrix $X$ of order $k$, there is a random permutation with those marginals and entropy at least $S(X)-k$. Conversely **any** law with marginals $X$ satisfies

$$
H\le S(X)-k+\sum_i g(z_i),\qquad
z_i=\max_j X_{ij},\qquad g(z)=\frac{-z\log z}{1-z}.
\tag{A1}
$$

Use the continuous values $g(0)=0$, $g(1)=1$. In particular $0\le g(z)\le1$ and $g(z)=O(\sqrt z)$. Empty matrices give zero entropy.

**Lower bound.** Work on the positive support of $X$. There is a law with those marginals giving positive probability to every supported permutation. Subtract a sufficiently small equal multiple of each supported permutation matrix, normalize the remainder and apply doubly stochastic decomposition. Mixing with this law shows that an entropy maximizer with the given marginals is positive on every supported permutation. By the linear constraints its log probabilities are a constant plus a sum of entry weights, as follows by taking the entropy derivative in every feasible direction. Exponentiating the weights gives a matrix $A$ positive on this support and zero elsewhere, with probabilities proportional to $\prod_i A_{i,\pi(i)}$. Hence

$$
H=\log\operatorname{per} A-\sum_{ij}X_{ij}\log A_{ij}.
$$

Maximize $S(B)+\sum B_{ij}\log A_{ij}$ over doubly stochastic $B$ on this support. Mixing with $X$ and taking derivatives as in Section 2 gives $B_{ij}=u_i A_{ij}v_j$ with positive factors. The maximum is $-\sum\log u_i-\sum\log v_j$. By the van der Waerden bound, $\log\operatorname{per} A$ is at least this maximum minus $k$. Testing the objective at $X$ proves the lower bound. All sums involving logarithms of entries are over the support.

**Upper bound.** Use the random reveal order from [Radhakrishnan's entropy proof of Brégman's inequality](https://homes.cs.washington.edu/~anuprao/pubs/CSE533Autumn2010/lecture2.pdf#page=3). Give the rows independent uniform priorities in $[0,1]$, independent of the permutation, and reveal earlier priorities first. Given the order and earlier answers, compare the conditional row law to the marginal row normalized on available columns. Nonnegative relative entropy bounds its entropy by the conditional expectation of $-\log X_{i,\pi(i)}$ plus the log of the available marginal mass.

Given the whole permutation and priority $u$ of row $i$, the selected column is available and each other column is available with probability $1-u$. The expected available mass is at most $1-u+uz_i$. By Jensen's inequality the log term contributes at most

$$
\int_0^1\log(1-u+uz_i)\,du=-1+g(z_i).
$$

Sum by the entropy chain rule to get (A1). The term $-k$ on both sides of the comparison will cancel at each scale.

### A3. What revealing more edges costs

Suppose a distribution on the remaining $k_0$ rows has entropy at least $S(X^0)-k_0$ for its marginals $X^0$. Reveal the answers $R$ on a specified subset of rows, then the answers $C$ on a specified subset of the still available columns. The second subset may depend on $R$. Write $X^1,X^2$ for the successive conditional marginal matrices, retaining revealed entries as deterministic. Let $k_2$ be the number of rows left after both revelations and let $Y$ be the final matrix on these rows. Put $G=\sum_i g(\max_j Y_{ij})$ on the final survivors.

The drop $S(X^0)-\mathbb E S(X^1)$ is the sum of the expected relative entropies of the updated rows against their original laws. This follows by expanding the sums and using $\mathbb E X^1=X^0$. The revealed rows contribute at least $H(R)$ by subadditivity. For the second step use columns conditional on $R$. The revealed columns contribute at least $H(C\mid R)$. Let $B$ be the sum of expected relative entropies on the other rows at step one and the other columns at step two. We have

$$
S(X^0)-\mathbb E S(Y)\ge H(R,C)+B.
$$

On the other hand the original entropy is $H(R,C)$ plus the expected remaining entropy, which is bounded above by (A1). Comparing with the assumed lower bound gives

$$
B\le \mathbb E[k_0-k_2+G]. \tag{A2}
$$

When computing deviation, discard a revealed edge by zeroing its entry. Each revealed row adds at most one unit of deficit before normalization. For every other row the increase is at most the total variation between its two laws. Repeat by columns for step two. By Pinsker's inequality and Cauchy's inequality, in any collection of such experiments with at most $m$ initial rows in total, the expected increase in the **unnormalized** deficit is at most

$$
\sum\mathbb E(k_0-k_2)+\sqrt{m\sum B}.
$$

Indeed there are at most $2m$ comparisons, each with squared total variation at most half its relative entropy. The same estimate holds after averaging over initial data by Cauchy's inequality.

### A4. Transferring probability around squares

Consider a split from dimension $d$ down to $D<d$ by successive coordinate cuts. For the moment use an ideal binary tree that chooses a uniform remaining coordinate independently at each node, with children labelled by the bit value. The actual tree may replace disjoint subtrees by other coordinate splits to the same final dimension. Call the replaced regions exceptional and write $f$ for their fraction of the parent vertices. They may depend on the tree and on the replies.

Call edges within actual $D$-dimensional leaves old and other edges new. Suppose $Y$ is doubly stochastic on surviving vertices $U$, supported on old edges, extended by zero elsewhere. Put

$$
\eta=N^{-1}\sum_{e\text{ old}}(1/D-Y_e)_+,\qquad
L_D(Y)=k\log D-S(Y).
$$

We construct marginals $X$ on the same $U$ allowing all $d$ directions. For an absolute constant $K$ and a nonnegative random quantity $Z$ depending only on the ideal tree, we will have

$$
\begin{aligned}
\delta_d(X)&\le K(\eta+f+Z),\\
L_d(X)-L_D(Y)&\le KN(1+\log(d/D))(\eta+f+Z),\\
\mathbb E Z&=O(\sqrt d/D).
\end{aligned} \tag{A3}
$$

No independence between $Y$, the exceptional regions and the ideal tree is required.

**Available squares.** First work solely in the ideal tree. At vertex $x$ let $A$ be the set of $D$ directions of its leaf. For $j=D,\ldots,d-1$ let $i_j$ be the axis split at the ancestor of dimension $j+1$. Let $B_j$ be the leaf directions at the neighbour of $x$ across $i_j$. Given the branch choices at $x$, the $B_j$ are independently uniform $D$-subsets of their respective $j$ remaining axes, which include $A$. Indeed they come from disjoint sibling subtrees.

For each $r\in A\cap B_j$ put weight $w_j=j/(dD^2)$ on the square through $x$ with directions $i_j,r$. Count each square just once. Both $r$-edges are internal to their respective leaves, and the two $i_j$-edges cross the same split. Thus the rule is the same from every corner.

At $x$ the total weight on an old edge in direction $r\in A$ is $\sum_j w_j {\bf 1}_{r\in B_j}$. Its mean is $c=1/D-1/d$ and its variance is at most $\sum_j w_j^2D/j\le1/D^3$. The total on the new edge in direction $i_j$ is $w_j|A\cap B_j|$, of mean $1/d$ and variance at most $w_j^2D^2/j=j/(d^2D^2)$ by negative covariance in sampling without replacement.

Define $Z$ as the sum over all ideal edges of absolute differences from the respective means, divided by $N$. Summing the standard deviations at a vertex gives $O(1/\sqrt D)$ for old edges and $O(\sqrt d/D)$ for new ones. Each edge has two endpoints, giving the expectation in (A3).

**Making the transfers feasible.** Reduce square weights until the incident totals on old and new edges are at most $c$ and $1/d$, respectively. At each overloaded edge remove just its excess from incident squares. This can only help other edges and removes at most $NZ$ in total square weight. Drop all squares meeting exceptional regions. Each such square has an old edge there, so this removes at most $fNDc\le fN$. Every surviving square has its original classification in the actual tree.

For old edges $e,g$ of each remaining square multiply its weight by $\min(1,DY_e,DY_g)$. The additional weight removed is at most

$$
\sum_{e\text{ old}} c(1-DY_e)_+\le N\eta.
$$

Transfer the resulting weight from each of the two old edges to each of the two new ones. No old edge loses more than its mass, since $Dc\le1$. No positive transfer meets a deleted site. All vertex sums are preserved, and every new edge receives at most $1/d$.

Write $r_e$ for $c$ minus the amount removed from an actual old edge $e$ by these transfers. Then $0\le r_e\le c$ and

$$
\sum_{e\text{ old}}r_e=O(N(Z+f+\eta)).
$$

Indeed outside exceptional regions we lose at most the initial discrepancy plus twice the discarded square weight. Exceptional old edges contribute at most $fNDc$. On an old edge $X_e-1/d=Y_e-1/D+r_e$. New edges have no positive excess. Total deficit equals total positive excess plus $N-k$, which proves the first estimate in (A3).

**Entropy cost.** New edges contribute nonpositively to $L_d(X)=\sum_e X_e\log(dX_e)$. On an old edge put $a=1/D$, $b=1/d$, $y=Y_e$ and $x=X_e=y-a+b+r_e$. If $y\le a$ then $-y\log(y/a)\le a-y$, and the positive part of $x\log(x/b)$ is at most $(1+\log(a/b))r_e$ by the derivative on $[b,a]$.

For $y=a+v$ with $v\ge0$, integration of the derivative in $v$ gives

$$
(b+v)\log(1+v/b)-(a+v)\log(1+v/a)\le v\log(a/b).
$$

Adding $r_e$ to $b+v$ costs at most $r_e(1+\log(a/b)+\log(1+v/a))$ since $r_e\le a-b$. The last term is at most $v$. Sum using $\sum_{e\text{ old}}|Y_e-a|\le2N\eta$ and the bound on $\sum r_e$. This proves (A3).

### A5. Constructing the distribution

Assume $n$ sufficiently large. Use levels $\ell=0,\ldots,L$ with

$$
b_0=0,\qquad b_\ell=2^\ell\quad(\ell\ge1),\qquad
d_\ell=\lfloor n\exp(-b_\ell)\rfloor.
$$

Stop at the first $b_L\ge6\log\log n$. Then $d_0=n$ and $d_L\ge n/(2(\log n)^{12})$. Give each node of the complete binary tree down to dimension $d_L$ a fresh independent random seed to select a uniform remaining direction. Label children by bit value even when they are processed in reverse order. All entropy estimates for replies condition on these seeds and the input test, and are then averaged. No earlier subtree uses a later subtree's seeds.

At each level our distribution will have the following property. Given the input, seeds and exposed part $E$, the remaining matching has marginals $X$ and entropy at least $S(X)-k$.

**Last level.** At dimension $d=d_L$ use any reply for a full test. Then $k=0$. For a proper test take the near-rung reply of A1. Call a rung good if it is used and neither endpoint is paired in the test. At most $4t$ rungs are bad. Keep $E$ and the old matching off the good rungs. Within the good rungs give each horizontal edge between good rungs weight $1/d$ on each sheet. Put the remaining mass on the rung itself. Its two ends have identical horizontal neighbour counts, so this is doubly stochastic on the remaining sites.

Here $\delta_d(X)=O(t/N)$, including the full case. Each bad rung accounts for at most one missing or badly distributed row and at most $2(d-1)$ missing horizontal incidences of weight $1/d$ at good sites. Apply A2 to choose a distribution with those marginals. The entropy is at least

$$
N\log d-O(t\log d+N).
$$

Indeed, on a surviving row the deficit from $\log d$ is at most $1+\log d$ times its total variation from uniform, by the derivative of $u\log(du)$ for $u\ge1/d$. Missing rows cost $\log d$ each.

**Moving between levels.** In a parent of dimension $d=d_\ell$ split down to $D=d_{\ell+1}$ by A1, processing the two halves sequentially. Use the proposed random direction whenever valid. If invalid, mark the entire current node exceptional and use a direction crossing a maximum number of pairs there and throughout that subtree down to $D$. Break ties deterministically. At dimension $D$ use the next level's solver with fresh seeds, even in exceptional regions.

In dimension $j$ a uniform coordinate crosses at least $t/j$ pairs in expectation because each pair differs somewhere. Replacing an invalid proposal cannot reduce this count. Thus the expected sum of the child test sizes is at most $t(1-1/(2j))$. Iterating and using $(1-1/(2j))^2\le j/(j+1)$ gives at most $t\sqrt{(D+1)/(d+1)}$ expected pairs at dimension $D$. The first invalid nodes are disjoint. In each, at least one half consists entirely of paired vertices, which were all paired in the original parent test. Thus $f\le2t/N$. The proposed directions, used or unused, define the ideal tree in A4.

**Why exposure suffices.** Let $W^0$ be the union of the leaf replies. For fixed seeds it uniquely determines the leaf replies in their processing order. Reconstruct the first half before tracing its paths to determine the next input. The chain rule therefore gives its entropy as the sum of expected leaf reply entropies.

More strongly, the parent exposure $E$ determines all splits and induced tests down to $D$. When tracing from a cut end, every reply edge needed touches a paired vertex, and every such vertex was paired in the parent. A trace stops on reaching an unpaired vertex. Hence $E$ also determines each leaf exposure.

In each leaf, after its own exposure, reveal the remaining reply edges at the parent's paired rows and then at its still available paired columns. These are exactly the additional edges needed for $E$. Given the parent exposure the resulting leaf laws factor. Indeed, for a fixed possible $E$, all leaf tests and all required local revelations are fixed. Any choices satisfying these local revelations reproduce the same later tests by the tracing rule. The sequential product of leaf probabilities then conditions separately on these local events. This justifies applying A3 locally without further information from later leaves.

Let $Y$ be the combined conditional marginals on the remaining vertices. Apply A4 to construct $X$, and replace the conditional law there by a distribution with those marginals and entropy at least $S(X)-k$ from A2. This keeps the law of $E$ and preserves validity by A1. In particular we count the entropy of the final reply, even if many initial replies lead to the same final one.

### A6. Summing the losses

Normalize totals by $m=2^{n-1}$. At level $\ell$ let $p_\ell$ be the expected total number of test pairs divided by $m$, let $h_\ell$ be the sum of expected reply entropies divided by $m$, and let $\delta_\ell$ be the expected mean deviation weighted by number of rows. These averages use the inputs at the time each solver is called. A5 gives

$$
p_\ell\le\sqrt{\frac{d_\ell+1}{n+1}},\qquad
\delta_L=O(p_L),\qquad h_L\ge\log d_L-O(1)
$$

since $p_L\log d_L=O(1)$.

For $\ell<L$, let $\eta_\ell$ be the analogous mean deviation within the $D$-leaves after exposing the parent edges, before the square transfers. Write $\rho_\ell$ for the expected sum of the corrections $G$ in A3 on these survivors divided by $m$. Put

$$
a_\ell=1+\log(d_\ell/d_{\ell+1}),\qquad
z_\ell=\sqrt{d_\ell}/d_{\ell+1}.
$$

In each parent the old conditional entropy on the surviving sites is at most $S(Y)-k+G$ by (A1), summing the corrections across leaves. The new lower bound is $S(X)-k$. The entropy of $E$ cancels. By (A3) the gain is at least $k\log(d/D)-KN a_\ell(\eta+f+Z)-G$. Since $N-k\le2t$ and $f\le2t/N$, averaging gives, for an absolute $K$ enlarged as needed,

$$
\begin{aligned}
\delta_\ell &\le K(\eta_\ell+p_\ell+z_\ell),\\
h_\ell &\ge h_{\ell+1}+\log(d_\ell/d_{\ell+1})
-Ka_\ell(\eta_\ell+p_\ell+z_\ell)-\rho_\ell.
\end{aligned} \tag{A4}
$$

We first obtain a coarse bound. The deviations, $p_\ell$ and $\rho_\ell$ are at most one, and $z_\ell=O((\log n)^{12}/\sqrt n)$. Since $\sum_{\ell<L}a_\ell=O(\log\log n)$, (A4) gives $h_\ell\ge\log n-O(\log\log n)$ simultaneously at every level.

**Bounding the corrections.** In a parent, encode $E$ by its subset of rows and a direction per such row. Its entropy is at most $N\log 2+\mathbb E[N-k]\log n$. A surviving row with largest conditional marginal $z_i$ has entropy at most $\log 2+(1-z_i)\log n$, by separating a most likely outcome. Subadditivity gives

$$
H(W^0)\le N(\log n+2\log 2)-(\log n)\mathbb E\sum_i z_i.
$$

The normalized sum of these entropies is $h_{\ell+1}$. The coarse bound therefore bounds the normalized expected sum of the maxima by $O(\log\log n/\log n)$. Since $g(z)=O(\sqrt z)$, Cauchy's inequality gives

$$
\rho_\ell=O\left(\sqrt{\frac{\log\log n}{\log n}}\right).
$$

At most $2t$ further edges are revealed per parent. Using (A2) and the deficit estimate of A3, averaged over leaves and initial data, gives

$$
\eta_\ell\le\delta_{\ell+1}+2p_\ell+\sqrt{2p_\ell+\rho_\ell}.
$$

**Final bound.** Put $u=(\log\log n/\log n)^{1/4}$. Since $p_\ell=O(\exp(-b_\ell/2))$, for an absolute $B\ge2$ the last estimate and (A4) imply

$$
\delta_\ell+\eta_\ell\le B\left(\delta_{\ell+1}+\exp(-b_\ell/4)+u\right).
$$

Iterate from $\delta_L=O(\exp(-b_L/2))$. As $a_\ell=O(2^\ell)$, the exponential terms in the weighted sum of errors are bounded by a constant times

$$
\sum_{j\ge0}(j+1)2^j B^{j+1}\exp(-b_j/4)<\infty.
$$

The $u$ terms cost at most $O(L^2 2^L B^{L+1}u)=o(1)$ since $2^L=O(\log\log n)$. Thus $\sum_{\ell<L}a_\ell(\eta_\ell+p_\ell+z_\ell)=O(1)$ and $\sum_{\ell<L}\rho_\ell=o(1)$. Telescoping (A4) now yields $h_0\ge\log n-O(1)$.

For every fixed set of seeds the root entropy is at most the log of the number of valid replies. Averaging gives the claimed lower bound for every full pairing in sufficiently large dimension. For the finitely many smaller dimensions use existence from A1 and increase the absolute constant. This proves Theorem 2. ∎

## Appendix B. Counting with uncovered vertices

A **hole** is a vertex missed by the prescribed matching $M$. There are equally many holes of each parity, say $h$ of each. Put $m=2^{n-1}$ as before.

**Theorem 5.** In each of the following cases there is an absolute constant $K$ such that

$$
C(M)\ge \exp(m\log n-Km),\qquad C(M)\ge e^{-Km}F(M).
$$

1. **Few holes.** $n\ge90$ and $h\le2$.
2. **Many balanced cells.** For sufficiently large $n$, partition $Q_n$ into parallel $b$-dimensional faces, called cells, by fixing the same $n-b$ coordinates, with $b\ge n/2$. Each cell has equally many holes of each parity, at most two of each. Prescribed edges may cross between cells.
3. **Transfers between cells.** The second assertion still holds if the holes satisfy the more general transfer conditions in [B5](#b5-combining-cells).

The constant is unspecified. The second case permits up to $2\cdot 2^{n-b}$ holes of each parity, subject to their distribution. [B6](#b6-filling-additional-holes) gives a further extension when many holes can first be matched among themselves.

This appendix uses the perfect-pairing count of Appendix A and one finite case of the computer-assisted [path-prism theorem](path-prisms/proof.md#1-perfect-pairings). Theorems 1–4 and 6–8 do not use this computation. Theorem 9 uses it through B3.

- [B1. Slots and counts](#b1-slots-and-counts)
- [B2. Removing a three-dimensional face](#b2-removing-a-three-dimensional-face)
- [B3. Moving one missing site](#b3-moving-one-missing-site)
- [B4. Two or four doubled sites](#b4-two-or-four-doubled-sites)
- [B5. Combining cells](#b5-combining-cells)
- [B6. Filling additional holes](#b6-filling-additional-holes)

### B1. Slots and counts

Give each covered vertex one slot and each hole two labelled slots. Use the marks of $M$ and pair the two slots at each hole. This gives a full test on the slots. A reply pairs slots at adjacent physical vertices, forming one alternating cycle with the test. Identifying the two slots at each hole gives a Hamilton cycle. Repeating a mark would isolate a two-edge cycle, and using the same physical edge twice between holes would isolate the two pairs of slots. A physical cycle gives at most $2^{2h}$ labelled replies.

Inside a cell we allow **any** test pairing of the slots. A partial test can always be completed temporarily by pairing its unpaired slots arbitrarily. Deleting the added pairs from a single cycle leaves paths without any closed component if at least one pair was added. We call this operation capping.

To require a reply edge between two slots that are not test partners, remove those slots and pair their former partners together. This suppresses the three-edge path through the required edge. Expanding it later preserves a single cycle. In particular, if the edge crosses a cut, the number of test pairs across that cut increases by one when both old pairs were internal and decreases by one otherwise. For an odd crossing count, we can ensure at least two remain by avoiding both ends of a unique crossing whenever there is one.

For a local problem in dimension $d$ on $2N$ slots, **the local bound** means at least

$$
\exp\bigl(N(\log d-K_0)\bigr)
$$

different replies for an absolute constant $K_0$ that may increase from lemma to lemma. This uses half the actual slot count. Changing it by a bounded amount costs only $O(\log d)$ in the logarithm. A bounded number of splits into halves, each with the local bound, costs $O(N)$ in total because the logarithms of the dimensions change by bounded amounts. We account separately for longer recursions. All auxiliary choices can be made deterministically except for the replies being counted.

### B2. Removing a three-dimensional face

**Forcing one address edge.** In $Q_t\square Q_a$, $1\le t\le3$, $a\ge1$, suppose every test pair is internal to a $Q_t$ fibre at a fixed address in $Q_a$. We can require any one specified reply edge along an address coordinate and still have the local bound.

Split on an inner coordinate crossed by a test pair, taking the half containing the required edge first. For $t>1$ cap the unpaired ends in each smaller fibre separately, possible because each smaller fibre has even order. At least one cap is added. Use induction on $t$ in that half with the required edge, then remove the caps. For $t=1$ the first half has no internal pairs. Of all perfect matchings of $Q_a$ a fraction $1/a$ contain the given edge by edge transitivity. There are at least $(a/e)^{2^{a-1}}$ in total by van der Waerden. In both cases trace into the other half and use Theorem 2 for its induced full test. Both replies are recovered by restriction.

**Missing face.** Delete one entire $Q_3$ fibre from $Q_3\square Q_a$ with $a\ge1$. Every full test on the remaining sites has the local bound. For $a=1$ this is an intact $Q_3$. If an address direction is crossed by the test, split there. The punctured half has a proper partial test. Cap it, use induction, and remove the caps. Solve the intact half with the induced full test by Theorem 2.

If no address direction is crossed, all pairs lie within fibres. For $a\ge3$ split on any address coordinate and obtain one cycle in the punctured half by induction. Its reply must use an address edge because more than one fibre remains. Select one such edge deterministically. In the intact half require its mirror by the preceding lemma. Replace the two mirrored reply edges by the two edges across the split. This joins the cycles and is reversible because these are the only reply edges crossing the split.

For $a=2$ with no address crossing, the remaining addresses form a three-vertex path. The needed assertion is precisely the internal-pair case of [Theorem 1 for path prisms](path-prisms/proof.md#1-perfect-pairings) at path order three. The [Python checker](path-prisms/pairings.py) and [reproduction instructions](path-prisms/proof.md#reproduction) cover all internal pairings, including nonedges. Existence suffices at this fixed size after increasing $K_0$.

At each recursive split only the punctured side recurses, with at most half the previous slot count. The intact side has the local bound with a fixed constant. The losses from these constants and the changes in log dimension sum to $O(N)$ by the geometric series.

### B3. Moving one missing site

A **displacement** deletes a site $z$ and doubles a distinct site $y$ of the same parity. We prove the local bound for any full test on this board in dimension $d\ge80$. Write $x^i$ for the neighbour of $x$ in coordinate $i$.

**Choosing a direction.** In current dimension $j$ let $l$ be the even distance from $z$ to $y$. For each differing direction $q$ put $w=z^q$. Count the offsets $r\ne q$ for which the test pairs $z^r$ with $w^r$. Summed over $q$ the count is at most $j$, since $z^r$ has just one slot and its partner specifies at most one $q$. Call $q$ good if its count is at most $j/2$. At most one direction is bad.

**Moving step.** For $l\ge4$ choose a good $q$ and another differing direction $g$. Put $v=w^g$ and require the reply edge $wv$. We must avoid test partners and, in the $g$-cut, both ends of a unique test crossing. The crossing count is odd because the two halves have odd size in slots. For a fixed $g$ the candidate $g$-edges are disjoint. A unique crossing can exclude **two** candidates, one at each end, because test pairs need not be cube edges.

- If all differing directions are good and some differing cut has a unique crossing, take that cut. There are at least three choices of $q$, so one avoids both ends. If no such cut exists, fix $q$. At most one $g$ makes $w,v$ test partners.
- If a differing direction $b$ is bad, try $g=b$ first. Its cut has more than $j/2$ crossings by definition. If every good $q$ fails, each $w=z^q$ for good $q$ is paired with $w^b$. Now take a good $g$ and choose $q$ among the other good directions. There are at least two choices. Each $w$ is paired within its own $g$-half, so it is neither paired to $v$ nor on a crossing. A unique crossing can now exclude only one choice via $v$.

Suppress $wv$. At least two crossings remain. The half containing $z$ lacks the adjacent sites $z,w$. The other half now has a displacement with missing site $v$ at distance $l-2$ from $y$. Protect the endpoints on the $z$-side of two remaining crossings.

**Final step.** When $l=2$ choose a good $q$. The vertex $w$ is adjacent to $y$. Require its contact to a copy of $y$ other than its test partner. Suppression leaves an ordinary cube missing $z,w$. No cut or protection is needed.

**Enlarging a missing edge to a missing face.** In either step work on the side missing $z,w$. For offsets $r$ write $T_r=\{z^r,w^r\}$. Exclude $q$, the cut axis if present, offsets whose two sites are now test partners, and offsets containing protected sites. Since $q$ is good and suppression introduced at most one pair, at least $L\ge j/2-5$ offsets remain.

Choose two distinct remaining offsets $r,s$ and write $T_{rs}=\{(z^r)^s,(w^r)^s\}$. At most two unordered choices put a protected site in $T_{rs}$. At most $2L$ choices have a test link between distinct sets among $T_r,T_s,T_{rs}$. Indeed such a link has an endpoint in a single-offset set. Given that endpoint and its partner, the other offset is determined. Since $j\ge40$ throughout, $\binom L2>2L+2$.

On these six sites the only possible internal test pair lies in $T_{rs}$. Use the edge within $T_r$ and the two parallel edges from $T_s$ to $T_{rs}$. They create no circuit with that internal test. Suppress them, leaving a missing three-face. Neither protected crossing was disturbed.

At a moving step solve the punctured side first by B2, capping the partial test. Trace into the other half and repeat with the induced displacement. At the final step apply B2 directly to the remaining full test. Every solution expands to a single circle, and restriction recovers the replies counted in each retired piece. The dimension decreases by one when the distance decreases by two, so the remaining dimension never falls below $d/2$. The punctured pieces have dimensions at least $d/2$, and the bounded number of edges fixed at each step costs $O(d\log d)$ altogether in the logarithm. This is absorbed into $O(2^d)$, proving the local bound.

**A prescribed reply edge in an intact cube.** For any full test on $Q_j$, $j\ge40$, and any site $z$, all but at most two incident directions $q$ allow us to require the edge $zw$ and retain the local bound. Exclude the test partner if adjacent and the possible bad direction using the same offset count over all axes. Suppress $zw$ and apply the enlargement above without protected sites, then B2. This also applies after a fixed capping. Each offered edge is a separate request.

### B4. Two or four doubled sites

**One double of each parity.** Let $x,y$ be the two doubled sites, in dimension $d\ge81$. If their distance is at least three, choose a differing coordinate $i$ and order the sites so $z=x^i$ avoids the unique crossing of that cut if there is one. Both orders fail only if the unique crossing pairs $x^i$ to $y^i$. Such a pair crosses every differing coordinate, and distinct differing coordinates yield distinct pairs. Hence at most one axis fails for both orders.

Choose a copy of $x$ not paired to $z$, avoiding the unique crossing when present. In the unique case $z$ is off the crossing, so it cannot be paired to either copy of $x$. The crossing count was odd. Suppressing the contact to $z$ leaves at least two crossings. The $x$-half is intact and the $y$-half has a displacement with $z$ missing and $y$ doubled. Solve the intact half first after capping, then apply B3 to the induced test.

If $x,y$ are adjacent, split along their differing axis. With a unique crossing choose copies avoiding both its ends. Otherwise choose copies that are not test partners. Suppression of their contact leaves at least two crossings and both halves intact. Either can be solved first. In both cases we obtain the local bound, and the intact first half permits the edge requests of B3 after a fixed capping.

**Two doubles of each parity.** In dimension $d\ge90$, call the two doubled sites of one parity $A$ and the other two $B$. Split on a coordinate separating the sites of $A$.

If the split also separates $B$, each half has one double of each parity. With any test crossing, solve one half after capping and trace into the other. With no test crossing we need one mirrored pair of reply edges to join the two circles. In each half choose the preceding two-double construction. The two inner split axes can be chosen different unless both doubled pairs are adjacent along the same axis, since a nonadjacent pair permits at least two axes. In that exceptional case choose the same side first in both halves. Identifying the outer halves, the two intact first halves therefore intersect in a face of codimension at most two within a half.

Fix the preparatory contacts and cappings. At any vertex of this intersection at most four incident directions are excluded between the two intact tests. Choose an edge within the intersection available to both. Require it in both first replies and finish both constructions. Splice across the outer split at these mirrored edges. The two transverse edges identify the splice and recover the two replies. Even an initially doubled site in an intact first half has only one remaining slot there.

If the split does not separate $B$, one half has one $A$ alone, the other has one $A$ and both $B$ sites. The number of test crossings is odd. Send one contact from a $B$ site to its mirror in the first half. For a unique crossing choose a mirror avoiding its endpoint and a sending copy off the crossing. Otherwise choose slots that are not paired together. If the mirror is doubled use one of its slots. Suppressing the contact leaves at least two crossings. The sending half now has one double of each parity. The receiving half is intact if the mirror was doubled, and otherwise has a displacement since the mirror has the parity of $A$. Solve the sending side first and trace to the receiving side. These boundedly many splits preserve the local bound.

This proves part 1 of Theorem 5 by B1, including $h=0$ by Theorem 2. Indeed $F(M)\le n^{m+h}$ by recording the remaining neighbours at even sites, and the number of lifts is at most $2^{2h}$.

### B5. Combining cells

Here are the precise transfer conditions for part 3. Designate disjoint ordered pairs of opposite-parity holes in neighbouring cells. Each pair has a sending hole and a receiving hole.

- Each cell receives at most once. The mirror of the sending hole in the receiving cell is either the receiving hole itself or a vertex originally covered by $M$.
- In a receiving cell every hole other than the receiving one is sent.
- In every other cell the holes left after sending are balanced, with at most two of each parity.

Part 2 uses the empty list. In the slot problem require a contact from a copy of each sender to its mirror, using one copy if the mirror is doubled. Suppress these contacts one at a time. Both sending copies are still available because the hole pairs are disjoint and the mirror condition prevents earlier use. Choose a copy avoiding the current test partner of the target slot. Thus no circuit closes prematurely.

The reduced board in each cell is intact, has one displacement, or has one or two doubled sites of each parity. Indeed, if the mirror was covered, it is now missing and the receiving hole remains doubled on the same parity. The reduced test may link slots in different cells arbitrarily.

#### Local choices for a later join

We need the following property of each of the four boards, in sufficiently large dimension $b$. Given its full local test, there is a face of bounded codimension on which, at every vertex, all but a bounded number of directions within the face can be required **one at a time** as reply edges while retaining the local bound. All bounds are absolute. We can avoid a bounded number of exceptional sites by shrinking the face, fixing at most one additional coordinate per site. In particular the offered edges can be taken on sites with single slots.

We use a counting observation. If a second test depends on an earlier reply and each test on a common face excludes at most $k$ directions at a vertex, at most $2k$ directions there are excluded for more than half the earlier replies. Every other request retains at least half the earlier choices. If the face itself depends on the earlier reply, first keep a most frequent face. There are only polynomially many faces of bounded codimension in $b$, so this costs $O(\log b)$ in the logarithm. Earlier choices are recoverable by restriction or by undoing a splice.

1. For an intact cube use B3. For one double of each parity use the intact first half in B4 after fixing the initial contact and capping.
2. For the missing face in B2 with an address crossing, use the intact second half and the counting observation on its induced test. Without an address crossing, first fix an inner axis crossed by the intact half's test. For each punctured reply the address edge used in the join has its mirror on one side of this inner split. Keep a most frequent side. Solve that side first with the required mirror, using B2 on the capped two-dimensional fibres. The other side of the inner split has an induced intact test. Use the counting observation there. This new edge survives because the join cuts an edge on the first side.
3. For a displacement, fix the first preparatory contacts of B3 and use the first punctured piece, or the final punctured piece if the initial distance is two. The later count holds uniformly for every induced test.
4. For four doubled sites with crossings after preparation, use the side with one double of each parity first. In the zero-crossing splice of B4, fix the joining edge in the two intact first halves. On one side use its **second** inner half for the additional request. This is intact or has one displacement. Apply the counting observation to its induced tests, first fixing a common face. The joining edge lies outside this second half.

Only a bounded number of restrictions is needed for this property. In particular the displacement construction uses the property just once, regardless of the number of moving steps.

#### Keeping the test connections

Make a multigraph on cells, with an edge for every reduced test pair and loops for internal pairs. Each cell has even degree. First work inside one connected component of this graph. Its cells may be processed in any specified order.

If more than one cell remains, remove the next cell temporarily. Each remaining connected group has a positive even number of links to it, by connectivity and even degrees. Cap the corresponding ends **in the removed cell**, pairing within each group, and keep all its internal test pairs. Choose a single-circle local reply. Removing the caps leaves paths and no sealed circuit. Trace them to pair the external ends. The resulting graph of remaining groups is connected. Otherwise the caps, each staying within a group, could not have made one circle with the traces. Continue with the induced test, using the actual full test in the last cell. Expansion gives one circle in this component.

#### Joining different components

Take a Gray path through the cell addresses. Identify addresses in the same original test component, discard loops and choose a spanning tree of the resulting connected multigraph. Retain the particular pair of neighbouring cells for each tree edge. Each cell occurs at most twice because the Gray path has maximum degree two.

Root this tree. Process the components from parent to child. In each nonroot component process its incoming cell first. Its local test, capping and offered edges can be fixed before the parent makes any choices, since the two components have no test link between them. The parent selects one offered edge to require there. Within the component, later cells answer their actual induced tests.

For each outgoing tree edge we need a reply edge mirroring an offer in the child cell. Even when an incoming edge is required, we can retain the local count and get at least three candidate contacts per outgoing request. To see this, put $N_0=2^{b-1}$. The mirrored face contains at least $cN_0$ even sites for an absolute $c>0$ after discarding the bounded number of missing or doubled sites together with their neighbours ($O(b)$ sites in total). At each such row only $O(1)$ choices miss the child's offers. Leaving the face uses only its bounded number of fixed coordinates, and within it only boundedly many directions are excluded.

If fewer than three contacts hit that supply, all but at most two of these rows have only boundedly many choices. Specifying those exceptions and recording the partners at all even slots bounds the number of failing replies by

$$
\exp\bigl((1-c)N_0\log b+O(N_0)\bigr).
$$

There are $N_0+O(1)$ rows and at most $2b$ choices per unrestricted row. Even summed over two children the failure bound is negligible compared with the local lower bound $\exp(N_0\log b-O(N_0))$. Three candidates per request let us choose distinct reply edges avoiding the incoming edge. Select them deterministically and pass the requirements to the children.

Finally splice at each pair of mirrored edges by replacing them with the two transverse contacts. Chosen contacts are slot-disjoint and every splice joins separate circles by the tree property. Before these splices there were no intercell reply edges on the reduced board. Each tree edge uses a distinct address pair. Thus the transverse contacts uniquely recover the original local replies. In the expanded problem first strip off the initially fixed transfer contacts when decoding.

There are $2^{n-b}$ cells and at most six times that many holes by the transfer conditions. The local counts multiply, and $b\ge n/2$ gives $\log b\ge\log n-\log 2$. The cost of the bounded slot changes per cell and the slot labellings in B1 is $O(m)$. Hence $\log C(M)\ge m\log n-O(m)$. As $h\log n=O(m)$, the upper bound $F(M)\le n^{m+h}$ proves the comparison. ∎

### B6. Filling additional holes

**Corollary.** Suppose a designated set of $s$ holes on each shore supports a spanning regular bipartite graph of cube edges of degree at least $\alpha n$, for fixed $\alpha>0$. Suppose the remaining holes satisfy the cell conditions of B5 after these designated sites are covered. For sufficiently large $n$,

$$
\log C(M)\ge (m+h)\log n-O_\alpha(m),\qquad
C(M)\ge \exp(-O_\alpha(m))F(M).
$$

For example, the designated holes can be a disjoint union of whole subcubes of dimensions at least $\alpha n$, using the same number of directions inside each.

By van der Waerden there are at least $(\alpha n/e)^s$ perfect matchings on the designated sites. Add each such matching to $M$. All extensions have the same remaining holes, so Theorem 5 supplies at least $\exp(m\log n-O(m))$ tours for each. A tour can be counted at most $2^{2m}$ times since every added matching is a subset of its edges. Finally $(h-s)\log n=O(m)$ by B5. This proves both inequalities. ∎

These results require a distribution of holes or a supply of edges among them. In particular, a maximal matching has independent holes, so this last filling argument cannot by itself address a large concentration of holes in one cell.
