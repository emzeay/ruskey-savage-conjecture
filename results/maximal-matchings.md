# How small can a maximal matching in the hypercube be?

In the binary cube $Q_n$, two words are adjacent when they differ in exactly one bit. A matching is **maximal** if no further edge can be added while keeping all its edges. Equivalently, its uncovered vertices form an independent set.

[Rodney Forcade, Lemma 3 (1973)](https://doi.org/10.1016/0095-8956(73)90059-2) proved that every maximal matching has at least $n2^n/(3n-1)$ edges. He also showed that the smallest size divided by $2^n$ tends to $1/3$. We give an explicit positive correction to his lower bound.

**Theorem 1 (maximal matchings).** For $n\ge 4$, every maximal matching of size $m$ satisfies

$$
m\ge \frac{n2^n}{3n-1-1/(25\sqrt n)}
\ge \frac{n2^n}{3n-1}+\frac{2^n}{225n^{3/2}}.
$$

For $n\ge2$, equality in Forcade's **unrounded** bound occurs exactly in $Q_3$ with two antipodal uncovered vertices. The [appendix](#finite) gives a second bound that can be stronger in finite dimensions.

**Theorem 2 (largest enlargement).** Start with any matching $A$ of size $a$ in $Q_n$, $n\ge4$. Let $m$ be the largest size of a matching containing $A$, and put $d=m-a$. Then

$$
\boxed{\quad (3n-1)m-n2^n\ \ge\ \frac{m}{25\sqrt n}+(n-2)d.\quad}
$$

Thus if the largest enlargement comes close to Forcade's bound, few of its edges could have been added to $A$. In particular, if $M$ is a matching of largest cardinality among those with no Hamilton extension in this cube and $A\subseteq M$ also has no Hamilton extension, then $m=|M|$. Indeed every matching containing $A$ inherits its failure. This application bounds the number of edges that can be deleted **together** while preserving failure.

**Earlier work.** [Fink and Mütze, Lemma 19](https://tmuetze.de/papers/match.pdf#page=10) recall Forcade's bound in the context of cycle extensions. [Brenner, Fink, Hoang, Merino and Pilaud, Proposition 1 and Example 1](https://arxiv.org/pdf/2502.09968#page=3) recover it from a general count of squares.

Rounding Forcade's bound up need not give the minimum. In dimension six the minimum is 24 rather than 23, as established by Laborde and independently by [Havel and Křivánek (1982)](https://geodesic.mathdoc.fr/item/CMUC_1982_23_1_a9/). For dimension seven, [Ren et al., Section 4 of the MathRSI report](https://github.com/lisresearchgroup/math-rsi/blob/main/papers/ruskey-savage-q6-q7-20261220.pdf) give the exact value 47. We make no claim that the correction in Theorem 1 is optimal.

**Proof outline.** First set aside a minimum vertex cover among the uncovered vertices so that the remaining uncovered vertices are independent. Count the squares in which translating a matching edge misses every uncovered vertex. The key is to control these failures even on edges outside the matching. A signed adjacency matrix and a fractional matching give this control. Then a local graph on the coordinate directions forces many common neighbours. We show that these neighbours would concentrate too much fractional weight if the correction were any smaller.

[1. Counting translations](#translations) · [2. Signed matrix](#matrix) · [3. Local graphs](#graphs) · [4. Twin classes](#twins) · [5. Concentration](#cost) · [6. Constants and equality](#constants) · [Appendix. Finite bounds](#finite)

<a id="translations"></a>

## 1. Counting translations

Write $N=2^{n-1}$, $h=N-m$, $t=(n-1)/2$, $u=t+1$ and $\Delta=(3n-1)m-n2^n$. Here $h$ counts the uncovered vertices **per parity after a largest enlargement**. For a vertex $x$, write $x^i$ for flipping bit $i$ and $x^{ij}$ for flipping both bits. A mark is an edge of $A$. The two shores of the cube are its even and odd parity classes. Brackets $[P]$ denote the indicator of a statement $P$.

The graph induced by the vertices missed by $A$ has maximum matching size $d$. Take a vertex cover $S$ of size $d$ there by bipartite matching duality. For example, search from unmatched left sites on unmatched edges forward and matching edges back in a maximum matching. The unreached left and reached right sites cover all edges. No unmatched right site is reached and both ends of each matching edge have the same reach status, proving the count.

The remaining missed sites $H$ are independent and $|H|=2h+d$. For the rest of this proof call the vertices in $H$ holes and all other vertices covered, including those in $S$. The latter comprise the endpoints $X$ of $A$ and the sites $S$. For each covered $x$ let $a_x$ count its neighbours in $H$, $b_x=a_x-t$ and $\ell_x=n-a_x=u-b_x$. On an edge $xy$ between covered sites define

$$
r_{xy}=2t-a_x-a_y=-b_x-b_y .
$$

The hole directions at $x,y$ are disjoint and exclude the direction of $xy$, since translating both endpoints to holes would give adjacent holes. Call a perpendicular translate of $xy$ a failure if both translated ends are covered. Thus $r_{xy}$ counts these failures. Let $U$ be all edges between covered sites and $U_X$ those within $X$. Put

$$
P=\sum_{xy\in A}r_{xy}=-\sum_{x\in X}b_x,\quad
 Q=\sum_{x\in S}\ell_x,\quad
 \delta=(n-1)a-2nh=\Delta-(n-1)d.
$$

Counting $n|H|=\sum_{X\cup S}a_x$ gives

$$
P+Q=\delta.\tag{1}
$$

Thus $\delta$ measures the combined cost of failed translates of marks and covered neighbours of the set-aside vertices. Both $P,Q$ are nonnegative and at most $\delta$.

If $a=0$ then $h=0$, since a single direction gives a perfect matching. Theorem 2 follows from $n-1\ge n-2+1/(25\sqrt n)$. Assume $a>0$.

<a id="matrix"></a>

## 2. Scaling the signed matrix

Use the signed cube matrix of [Hao Huang, Lemma 2.2](https://arxiv.org/pdf/1907.00847#page=3), writing the two parity classes separately and ordering coordinates accordingly. Sign each edge of axis $i$ by $(-1)^{\sum_{j<i} x_j}$ at either endpoint. Every square has negative sign product. The full even-to-odd signed adjacency has orthogonal rows and columns of squared length $n$ by cancellation on squares. With $H$ last on each shore it has the form
$\begin{pmatrix}K_0&B_0\\ C_0&0\end{pmatrix}$.
Because $B_0^\top B_0=nI$ and $K_0K_0^\top=nI-B_0B_0^\top$, the rank of $K_0$ is $N-|H|=a-h$, even if $H$ is unbalanced. Indeed, $n^{-1}B_0B_0^\top$ projects onto a space of dimension equal to the number of holes on the column shore. The row count of $K_0$ has already dropped by the number on the row shore. Hence the submatrix $K_X$ on $X$ has rank at most $a-h$, which is positive since $A$ is nonempty.

We claim there is a doubly stochastic matrix $W$ supported on $U_X$ satisfying

$$
\sum_{U_X} W_{xy}^2\le2a-\frac{a^2}{a-h}.
$$

To prove this, order columns by the mates of rows in $A$. Interpret a supported position $(i,j)$ as an arc from $i$ to $j$. Order the strongly connected components of the directed support into triangular order. Each supported entry of a diagonal block occurs in a permutation supported within that block, by taking a directed cycle and diagonal loops elsewhere.

On each diagonal block maximize entropy among doubly stochastic matrices with the indicated support. A maximizer is positive on all supported positions of the block since moving toward the average of feasible permutations otherwise has infinite positive derivative at zero. On supported entries the entropy is $-\sum W_{ij}\log W_{ij}$, with zero contributions from zero entries. Its gradient is orthogonal to the zero row- and column-sum subspace on the support. Thus the logarithms of its positive entries are sums of row and column parameters. Taking the entrywise square roots with their original signs therefore just scales the rows and columns of the signed block.

Take $W$ to consist of these blocks and zeros elsewhere. Its entrywise signed square root $T$ has rank at most $a-h$ by combining nonsingular minors of the diagonal blocks in the triangular matrix. Its rows and columns have squared norm one. For any two different rows the squared inner product is at most the sum of the squared products over common columns. There are at most two such columns, and when there are two the products have opposite signs. Applying Cauchy–Schwarz to the nonzero eigenvalues of $TT^\top$ and using $\operatorname{tr}(TT^\top)=a$ gives

$$
\frac{a^2}{a-h}\le \operatorname{tr}((TT^\top)^2)
 \le a+\sum_j\sum_{i\ne k}W_{ij}W_{kj}
 =2a-\sum_{ij}W_{ij}^2.
$$

Put $C=8u/3$. Set $F=uW$. We have $|U_X|\le ua+P/2$ by summing the covered degrees on $X$ and dividing by two. The total weight is $ua$. Expanding the square, using the preceding bound on $\sum W_{xy}^2$ and the identity $2n(a-h)=(n+1)a+\delta$, we obtain

$$
\sum_{U_X}(F_{xy}-1)^2
 \le u^2\frac{2a(a+\delta)}{(n+1)a+\delta}-ua+P/2
 \le \frac n2\delta+\frac P2\le u\delta. \tag{2}
$$

Also $\sum_{U_X}r_{xy}F_{xy}=uP$ by row and column sums. Write $E_X,E$ for counts of edges with $r>0$ in $U_X,U$, respectively. On each such edge $(F_{xy}-1)^2+r_{xy}F_{xy}\ge3/4$ when $F$ is defined. Thus

$$
E_X\le\tfrac43 u(\delta+P),\qquad
 E\le E_X+Q\le C\delta. \tag{3}
$$

A further consequence is

$$
\sum_{x\in X}|b_x|\le2C\delta . \tag{4}
$$

Indeed for $q_x=\operatorname{sign}(b_x)$, taking zero at zero, $0\le -q_x-q_y\le 2[r_{xy}>0]$ on $U_X$. Sum this over $U_X$. The sum is at least $-u\sum_X q_x+\sum_X|b_x|-Q$ by replacing the degrees within $X$ by $\ell_x$, changing the expression by at most $Q$. Each mark has nonpositive sign sum. Thus $\sum_X|b_x|\le2E_X+Q$. For (4) use $E_X+Q\le C\delta$ from (3).

<a id="graphs"></a>

## 3. Local graphs and a lower count

For Sections 3–5 take positive parameters $s,R,\lambda$ and set $L=s+3/2$. Assume

$$
2R+\lambda+s+2<t,\qquad n\lambda\ge 2u,\qquad
J=\min\{u\lambda-\lambda^2/4-1-R,\ u^2-n(1+R)\}>0.
$$

We will use this argument only for $t\ge36$. Section 6 gives a separate count for smaller $t$ that uses the same local graphs.

At a hole $w$ form a graph on the $n$ coordinate directions. Join two distinct directions $i,j$ if $w^{ij}$ is covered. Here superscripts denote bit flips. Direction $i$ has degree $d_i=n-a_{w^i}$, since its neighbours correspond to the covered neighbours of $w^i$. For a missing pair $ij$ (so $w^{ij}$ is a hole) put $c_{ij}=3-b_{w^i}-b_{w^j}=d_i+d_j-(n-2)$. The two neighbourhoods are contained in the same $n-2$ directions, so there are at least $\max(0,c_{ij})$ common neighbours.

We use a bounded weight so that a single exceptional direction cannot dominate the count. Write $g(v)=\max(-L,\min(v,L))$. Give this unordered missing pair weight

$$
Y_{ij}=\max(0,g(3/2-b_{w^i})+g(3/2-b_{w^j})).
$$

It is at most $2L$ and at most $\max(0,c_{ij})$, by oddness and the fact that $g$ is nondecreasing and 1-Lipschitz. Thus the weight vanishes unless $c_{ij}>0$.

Summing the signed contributions before taking positive parts gives a lower bound $\sum_{X\cup S} a_x(a_x-1)g(3/2-b_x)$. Each $x$ arises at $a_x$ holes and has $a_x-1$ non-neighbours other than itself in each such graph. The sites $S$ contribute at worst $-Ln(n-1)d$. For $X$ use

$$
g(3/2-b)\ge -g(b)+\tfrac32[|b|\le s].
$$

For each mark the two $b$ values sum to a nonpositive number. Hence $\sum_X g(b_x)\le0$ and $\sum_X b_x^2g(b_x)\le0$ by oddness and monotonicity of both functions. On expanding $a_x(a_x-1)$, its product with $-g(b_x)$ therefore sums to at least $-(2t-1)L\sum_X|b_x|$. Also

$$
\sum_X a_x(a_x-1)\ge2at(t-1)-(2t-1)P,\qquad
 \sum_{X: |b_x|>s}a_x(a_x-1)\le \frac{(t+s)^2}{s}\sum_X|b_x|.
$$

For the latter use that $(t+v)^2/v$ decreases for $0<v\le t$, or that the tail is empty if $s\ge t$. In total, by (4),

$$
\sum_{w,ij}Y_{ij}
 \ge 3at(t-1)-Ln(n-1)d
 -\left[\tfrac32(2t-1)+
  2C\left((2t-1)L+\frac{3(t+s)^2}{2s}\right)\right]\delta. \tag{5}
$$

<a id="twins"></a>

## 4. True twins and upper count

At each hole, directions with equal closed neighbourhoods (true twins) form equivalence classes that are cliques. Let $D_i$ count neighbours of $i$ outside its class. Then

$$
\sum_{w,i}D_i\le4t E.
$$

Indeed when $i,j$ are joined and both covered edges from $w^i,w^j$ to $w^{ij}$ have zero slack, they are true twins. For any third direction $k$, each of $w^{ik},w^{jk}$ is a hole exactly when $w^{ijk}$ is covered. An edge $xy$ of positive slack can intervene for at most $a_x+a_y\le2t$ unordered joined pairs over all holes since choosing a hole neighbour of either endpoint determines the pair. Count both orientations.

In positive-weight missing pairs each participating direction has $b_{w^i}<L+3/2$, since otherwise its contribution is $-L$. Thus it has fewer than $t+L+1/2$ non-neighbours other than itself. Pairs with $D_i+D_j\ge R$ have total weight at most

$$
\frac{2L}{R}(t+L+1/2)\sum_{w,i}D_i
             \le \frac{8Lt(t+L+1/2)C}{R}\delta .
$$

<a id="cost"></a>

## 5. Concentration on the common neighbours

Extend $F$ by zero to $U\setminus U_X$. At a covered site $x$ put

$$
e_x=\sum_{y:xy\in U}\left((F_{xy}-1)^2+r_{xy}F_{xy}\right)
           +[x\in S]\,u\ell_x.
$$

Equations (2) and (3) and the identity $\sum rF=uP$ give

$$
\sum_x e_x\le 2(u\delta+Q+uP)+uQ\le 5u\delta . \tag{6}
$$

Fix a remaining positive-weight missing pair $i,j$ at $w$, so $D_i+D_j<R$. Write $K$ for its set of common neighbours and $q=|K|\ge1$. Any $k\in K$ lies outside both distinct twin classes of $i,j$ and sees every member of both. Thus

$$
n-a_{w^k}=d_k\ge(d_i+1-D_i)+(d_j+1-D_j)
             = n+c_{ij}-D_i-D_j.
$$

In particular $x=w^k$ has $a_x<R$. We claim

$$
q e_x\ge J. \tag{7}
$$

**Edges with few failed translates.** Write $y=x^b$ for any covered neighbour of $x$ with $r_{xy}<\lambda$. Then $b\ne k$ and $\ell_y=1+a_x+r_{xy}<1+R+\lambda$. Since the class of $i$ has size $d_i+1-D_i$ and likewise for $j$, each of the two twin classes has size greater than

$$
n-(t+L+3/2)+1-R=t+1/2-L-R>1+R+\lambda
$$

by the parameter condition. Hence in each class there is an axis $v$ such that $y^v$ is a hole. It differs from $b$ because $y^b=x$ is covered. Its neighbour $w^{bv}$ is covered, since $y^v=w^{kbv}$. Thus $b$ sees a member of each class. It cannot be in either class, because the classes have no edges to one another. It therefore sees both entire classes, giving $b\in K$.

**Lower bound on the local cost.** For $x\in S$, $e_x\ge u\ell_x>u(n-R)\ge u^2$. Otherwise $\sum_y F_{xy}=u$. Write $z$ for the mass sent to edges of slack at least $\lambda$. The mass $u-z$ has at most $q$ possible positions by the preceding paragraph. By Cauchy,

$$
e_x\ge (u-z)^2/q -2u+\ell_x+\lambda z
      \ge (u-z)^2/q-1-R+\lambda z.
$$

After multiplying by $q$, the right side is affine in $q$ for fixed $z$. At $q=1$ it is at least $u\lambda-\lambda^2/4-1-R$ by completing the square. At $q=n$ it is at least $u^2-n(1+R)$ provided $n\lambda\ge 2u$. Since $1\le q\le n$ this proves (7) under our assumptions.

For each such pair, (7) yields $\sum_{k\in K} e_{w^k}\ge J$. Thus its weight is at most $(2L/J)\sum_{k\in K} e_{w^k}$. Each contributing covered site $x$ can occur as $w^k$ at fewer than $R$ holes, in at most $\binom n2=tn$ pairs each time. Its cost $e_x$ is fixed independently of the pair. By (6) the remaining weight is at most $10 L R t n u\delta/J$. Adding the two upper bounds and comparing with (5) gives

$$
3at(t-1)\le D\delta+Ln(n-1)d,
$$

where

$$
\begin{aligned}
D={}&\tfrac32(2t-1)+2C\left((2t-1)L+\frac{3(t+s)^2}{2s}\right)\\
&+\frac{8Lt(t+L+1/2)C}{R}+\frac{10LRtnu}{J}.
\end{aligned}
$$

Substitution of $a=m-d$ and $\delta=\Delta-(n-1)d$ gives

$$
\Delta\ge cm+p d,\qquad
c=\frac{3t(t-1)}{D},\qquad p=n-1-c-\frac{Ln(n-1)}{D}. \tag{8}
$$

<a id="constants"></a>

## 6. Constants and equality

**When $t\ge36$**, take $s=\sqrt t/4,\ R=\lambda=t/4$. Then $2R+\lambda+s+2<t$, $n\lambda\ge2u$, $L\le\sqrt t/2$ and

$$
J=\min(15t^2/64-1,\ t^2/2-t/4)\ge0.23t^2.
$$

The four terms of $D$, divided by $t^{5/2}$, are at most $0.02,41.5,48.5,11.5$, respectively, with sum less than $102$. Indeed $u/t\le37/36$, $C/t\le 74/27$, $n/t\le73/36$, $(t+s)/t\le25/24$, and $(t+L+1/2)/t\le79/72$. Thus

$$
c\ge\frac{3(35/36)}{102\sqrt t}\ge\frac{1}{25\sqrt n}.
$$

Also $D\ge 2C(2t-1)L\ge8t^2 L\ge 3t(t-1)+Ln(n-1)$, so $p\ge n-2$.

**When $3/2\le t\le36$**, use Sections 1–2 unchanged. Count actual common neighbours at missing pairs in the direction graphs of Section 3. The lower count without clipping is at least

$$
\sum_{x\in X\cup S}a_x(a_x-1)(3/2-b_x)
 \ge 3at(t-1)-\tfrac32(2t-1)\delta-
       (2t-5/2)\,2tC\delta-(t-1/2)n(n-1)d .
$$

Indeed on $X$, expand, using $\sum b_x=-P$, $\sum b_x^3\le0$ by pairing, and $\sum b_x^2\le t\sum|b_x|\le 2tC\delta$ by (4). On $S$, $b_x\le t+1$.

For the upper count order the missing pair $i,j$ and write $k$ for a common neighbour. The covered edge $x=w^k,y=w^{ki}$ has a failed $j$-translate as $w^{kj}$ is covered and $w^{kij}$ neighbours the hole $w^{ij}$. The oriented edge, failed direction and hole neighbour $w$ of $x$ determine the record. The two orientations of the edge allow at most $a_x+a_y$ choices in total. Divide by two for ordering. This bounds the count by

$$
\tfrac12\sum_{xy\in U}r_{xy}(a_x+a_y)
 \le 2t(t-1/2) E\le2t(t-1/2)C\delta,
$$

since $r_{xy}$ is an integer at most $2t$ and $a_x+a_y=2t-r_{xy}$.

Consequently $3at(t-1)\le D_0\delta+(t-1/2)n(n-1)d$ where

$$
D_0=6t(t-1)C+\tfrac32(2t-1)=16t^3-13t-3/2 .
$$

Now $D_0\ge3t(t-1)+(t-1/2)n(n-1)$ for $t\ge3/2$ by expansion, and

$$
\frac{D_0}{3t(t-1)}
 = 2C+\frac{2t-1}{2t(t-1)}
 \le \frac{16}{3}(t+1)+\frac43\le 25\sqrt{2t+1}.
$$

The last comparison follows by concavity of the square root and checking both endpoints. Substituting $a=m-d$ and $\delta=\Delta-(n-1)d$ now proves Theorem 2 also in this range. $\square$

**Proof of Theorem 1.** For a maximal matching take $d=0$ in Theorem 2. Subtracting Forcade's bound from the resulting fraction gives

$$
\frac{n2^n}{25\sqrt n(3n-1)(3n-1-1/(25\sqrt n))}
\ge \frac{2^n}{225n^{3/2}}.
$$

In dimension two every maximal matching has size two, giving strict inequality. In dimension three equality requires $m=3$. The two uncovered vertices have opposite parity and cannot be adjacent, so they are antipodal. Conversely, deleting an antipodal pair leaves a six-cycle, either alternating matching of which attains equality. $\square$

<a id="finite"></a>

## Appendix. A second bound for finite dimensions

For maximal matchings the following elementary estimate can be used independently of the signed matrix argument. Take $n\ge4$, $t=(n-1)/2$, $m$ the size of the matching $M$, and $\Delta=(3n-1)m-n2^n$. Then

$$
\Delta\ge \frac{3t(t-1)m}{3(t-1)t(t+1)+9t/2-2}.
$$

The coefficient here is asymptotic to $2/n$. We may use the larger of this coefficient and $1/(25\sqrt n)$ before rounding the resulting lower bound on $m$ up. For example, at $n=10$ this raises the rounded lower bound from 354 to 356. This is only a lower bound. In dimensions six and seven it gives 23 and 46, respectively, below the known values discussed above.

The notation and equation numbering below are local to the appendix.

### A.1. Accounting for translated edges

The holes $H$ are the uncovered vertices of $M$ and are independent. Write $x^i$ for a bit flip and $A_x$ for the directions leading from a covered site $x$ to holes. Put $a_x=|A_x|$, $b_x=a_x-t$ and $V=\sum b_x^2$ over covered sites. Write $U$ for the edges with both endpoints covered. For $yz\in U$ let

$$
r_{yz}=2t-a_y-a_z=-b_y-b_z.
$$

Indeed $A_y,A_z$ are disjoint and exclude the edge direction. Thus $r_{yz}$ counts failed perpendicular translates, those with both ends covered. By counting neighbours of the holes,

$$
\sum_{yz\in M} r_{yz}=-\sum b_x=\Delta,\qquad
 \sum_{yz\in U} r_{yz}=-\sum (t+1-b_x)b_x=(t+1)\Delta+V. \tag{1}
$$

Count triples $(x,i,k)$ with $x,x^i$ covered, $x^k$ a hole. Then $y=x^{ik}$ is covered. Let $d$ be its mark direction, necessarily different from $i$. Omit first those with $d=k$, then among the rest those with $x^{id}$ covered. Write $G_x$ for the remaining count at $x$. Pair the remaining triples by

$$
(x,i,k)\longleftrightarrow (x^d,k,i).
$$

Here $x^{id}$ is a hole so $x^d$ is covered, and $x^{kd}$ is covered by adjacency to $x^k$. The new opposite corner is $y^d$, proving reversibility. Each pair contributes $-r_{x x^d}$ to $\sum b_x G_x$. Write $R\ge0$ for the sum of these $r$'s once per pair.

To compute $G_x$, start with the $a_x(n-a_x)$ ordered choices of $k,i$ and subtract $n-a_x-1$ for the first omissions. This provisional count is

$$
f_x=t^2+2b_x-b_x^2.
$$

There is one correction for each covered neighbour $x^i$ other than the mate of $x$ for which the mark at $x^i$ has direction $d$ and $x^d$ is covered. Indeed otherwise $k=d$ is the unique first omission there. Each marked edge $yz$ with failed translate $p=y^k,q=z^k$ gives exactly two such corrections, at $p,q$ (the covered neighbour in this description is $y$ or $z$). Their weighted sum is $-r_{pq}$.

For this same failed translate the second omissions are exactly those starting at $p^i$, $i\in A_y$, and $q^j$, $j\in A_z$. For instance $x=p^i$ is covered next to the hole $y^i$, $x^i=p$, $x^k=y^i$, $x^{ik}=y$ and $x^{id}=q$. These data recover the oriented mark, its translate and the indicated direction uniquely. Write

$$
B(yz,k)=\sum_{i\in A_y} b_{p^i}+\sum_{j\in A_z} b_{q^j}.
$$

Consequently

$$
-R=\sum b_x f_x-\sum_{yz,k}\bigl(r_{pq}+B(yz,k)\bigr), \tag{2}
$$

summing over **unordered marks** and failed translates.

### A.2. The joint charge

For each $i\in A_y$, the vertex $p^i$ has a covered neighbour $p$. So $t-b_{p^i}=n-1-a_{p^i}$ counts its covered neighbours other than $p$. Similarly for $q^j$. For each pair $i\in A_y,j\in A_z$, at least one of $p^{ij},q^{ij}$ is covered since they are adjacent. Charge this to the count at $p^i$ in direction $j$ or at $q^j$ in direction $i$, respectively. These are not the excluded neighbours since $i\ne j$. The charges are distinct as incidences within the sums. Thus

$$
B(yz,k)\le t(a_y+a_z)-a_ya_z=t^2-b_y b_z.
$$

On the other hand

$$
\sum b_x f_x=-t^2\Delta+2V+
      \sum_{yz\in M} r_{yz}(b_y^2-b_y b_z+b_z^2).
$$

Using (2), the mixed term cancels exactly. We obtain

$$
2V+R+\sum_{yz\in M} r_{yz}(b_y^2+b_z^2)
 \ \le\ 2t^2\Delta+\sum_{yz,k}r_{pq}
 \ \le\ 2t(t+1)\Delta. \tag{3}
$$

In particular $V\le t(t+1)\Delta$.

### A.3. Counting common neighbours

At each hole $w$ join directions $i,j$ when $w^{ij}$ is covered. Direction $i$ has degree $n-a_{w^i}$. A missing pair has at least the sum of its degrees minus $n-2$ common neighbours. Sum over unordered missing pairs at all holes. Each incident direction $i$ at $w$ contributes $n-a_{w^i}-(n-2)/2$ for each of $a_{w^i}-1$ non-neighbours other than itself. Thus the total number of common-neighbour records is at least

$$
\sum_x a_x(a_x-1)((n+2)/2-a_x)
 =
 3mt(t-1)+[t(t-1)-3(2t-1)/2]\Delta
 +(5/2-2t)V-\sum_x b_x^3.
$$

The last term is nonnegative by pairing along the marks.

Order the missing pair $i,j$ and denote its common neighbour by $k$. The oriented covered edge $x=w^k,z=w^{ki}$ has a failed $j$-translate. Indeed $w^{kj}$ is covered and $w^{kij}$ neighbours the hole $w^{ij}$. Given $x,z,j$ and a hole neighbour $w$ of $x$ the data are determined. Divide by two for ordering. The upper bound is

$$
\tfrac12\sum_{xz\in U}r_{xz}(a_x+a_z)
 =(t-\tfrac12)((t+1)\Delta+V)-\tfrac12\sum_{xz\in U}r_{xz}(r_{xz}-1).
$$

Comparing the two expressions gives

$$
3mt(t-1)+\tfrac12\sum_{xz\in U}r_{xz}(r_{xz}-1)-\sum_x b_x^3
 \le (3t-3)V+(9t/2-2)\Delta. \tag{4}
$$

Since $r_{xz}$ is integral and $\sum_x b_x^3\le0$, dropping the nonnegative terms on the left and using (3) proves the appendix bound. $\square$
