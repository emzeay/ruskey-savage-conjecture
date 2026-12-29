# A lower bound on the size of maximal hypercube matchings

Let $M$ be an inclusion-maximal matching of $Q_n$ and let $m=|M|$. The counting bound of Forcade, recalled by [Fink and Mütze, Lemma 19](https://tmuetze.de/papers/match.pdf#page=10), gives $(3n-1)m\ge n2^n$.

**Theorem.** For $n\ge 4$, put $t=(n-1)/2$. Then

$$
\Delta=(3n-1)m-n2^n
\ge \frac{3t(t-1)m}{2n^2(3t-5/2)+5t-3/2}.
$$

Since $m\ge 2^n/3$ and the coefficient of $m$ on the right is asymptotic to $1/(4n)$, this gives

$$
m\ge \frac{n2^n}{3n-1}+\Omega\left(\frac{2^n}{n^2}\right).
$$

For $n\ge2$, equality in Forcade's unrounded bound occurs exactly when $n=3$ and the two uncovered vertices are antipodal.

**Proof.** Call the uncovered vertices *holes* and denote their set by $H$. Maximality makes $H$ independent. Write $x^i$ for $x$ with bit $i$ flipped, and $x^{ij}$ for two flips. Call the edges of $M$ *marks*. For a covered vertex $x$, let $a_x$ count its neighbours in $H$. Let $U$ consist of all edges with both ends covered.

For $xz\in U$, the directions leading from $x$ and $z$ to holes are disjoint, since two holes cannot be adjacent. Neither set includes the direction of $xz$. Thus $r(x,z)=n-1-a_x-a_z\ge0$ counts the perpendicular translates of $xz$ whose ends are both covered. Summing over marks gives

$$
\sum_{xz\in M}r(x,z)=(n-1)m-n|H|=\Delta.
$$

We bound the variation of $a_x$ from above using these translates, then from below by counting configurations around holes.

## 1. An involution on triples

For $n\ge4$ we first show

$$
\sum_{xz\in M}(a_x-a_z)^2 \le 2 n^2\Delta,\qquad
V=\sum_{x\notin H}(a_x-t)^2\le 2n^2\Delta.
$$

Count triples $(x,i,a)$ where $x$ is covered, $x^i$ covered, $x^a$ a hole. Then $y=x^{ia}$ is covered. Write $b$ for the direction of its mark. We have $b\ne i$. Omit the triple when $b=a$, and otherwise omit it if $x^{ib}$ is covered. On all remaining triples there is an involution

$$
(x,i,a)\longleftrightarrow(x^b,a,i).
$$

Indeed $x^{ib}$ is a hole so $x^b$ is covered, as is $x^{ab}$ by the hole $x^a$. The role of $y$ is taken by its mate and the reverse test holds. In particular the paired starting points are covered neighbours, so the sum of their $a$-values is at most $2t$.

Write $G_x$ for the number retained at $x$ and $f(a)=a(n-a)-(n-a-1)$. Then

$$
\sum_{x\notin H}|G_x-f(a_x)|\le 2(n-1)\Delta.
$$

For the first omission consider all covered neighbours other than the mate. There are $n-a_x-1$ of them. Each such $z=x^i$ with matching direction $b$ contributes the omission $a=b$ unless $x^b$ is covered. The latter exceptions over all $x$ count $2\Delta$, obtained from oriented marks translated to two covered ends. For the second omission the translate by a of the oriented mark at $y$ has both ends covered. Per oriented mark and such a translate there are at most $n-2$ choices of $i$. This proves the estimate.

Now sum $(a_x-t)G_x$ to get a nonpositive result. For the two ends of a mark, putting $a=a_x,b=a_y,r=r(x,y)$,

$$
(a-t)f(a)+(b-t)f(b)
=\tfrac{2+r}2(a-b)^2-\tfrac r2(f(a)+f(b)).
$$

Using $f(a)\le n^2/4$ for $0\le a\le n-1$ and $|a-t|\le t$ proves the first inequality. Indeed the error in replacing $G_x$ by $f(a_x)$ is at most $(n-1)^2\Delta$ after weighting, and the terms involving $r(f(a)+f(b))/2$ cost at most $n^2\Delta/4$. The contribution of this mark to $V$ is $\tfrac12((a-b)^2+r^2)$. Summing and using $r^2\le(n-1)r$ proves the second bound.

**Further identity.** Write $U$ for all covered edges (including $M$). Then

$$
\sum_{xy\in U} r(x,y)=\tfrac{n+1}2\Delta + \sum_{x\notin H}(a_x-t)^2.
$$

Indeed the sum on the left counts $t-a_x$ with multiplicity $n-a_x$ and $\sum(t-a_x)=\Delta$.

## 2. Counting common neighbours around a hole

For each hole $h$ define a graph on the $n$ directions, joining $i$ and $j$ when $h^{ij}$ is covered. The degree of $i$ is $d_i=n-a_{h^i}$ since $h$ counts in $a_{h^i}$. For any missing pair ij the open neighbourhoods of $i$ and $j$ have at least $d_i+d_j-(n-2)$ common members $k$. Count unordered missing pairs with such a witness $k$, summing also over $h$. The lower bound is

$$
\sum_{x\notin H} a_x(a_x-1)((n+2)/2-a_x).
$$

Indeed a direction $i$ with $h^i=x$ has $a_x-1$ non-neighbours other than itself and contributes $d_i-(n-2)/2$ at each, and there are $a_x$ such $h$.

Count each witness twice, ordering $i$, $j$. The oriented covered edge $x=h^k,\ z=h^{ki}$ has both $j$-translates covered, since jk is an edge and $h^{kij}$ neighbours the hole $h^{ij}$. For given $x$, $z$, direction $j$ and hole $h$ neighbouring $x$, all data are determined. Therefore the original unordered count is at most

$$
\frac12 \sum_{xz\in U} r(x,z)(a_x+a_z)
\le t \big( (t+1)\Delta+V\big),
\qquad V=\sum_{x\notin H}(a_x-t)^2,
$$

where $U$ denotes unordered covered edges. Here we used the identity at the end of Section 1.

Put $b_x=a_x-t$. The lower bound expands to

$$
3mt(t-1)+(t(t-1)-\tfrac32(2t-1))\Delta
+(5/2-2t)V-\sum_x b_x^3 .
$$

The last term is nonnegative since $b_x+b_y\le0$ on each mark. Combining both bounds yields

$$
3mt(t-1)\le(3t-5/2)V+(5t-3/2)\Delta .
$$

Use $V\le 2n^2\Delta$ from Section 1 to obtain the asserted bound.

## 3. Equality

The right-hand side of the theorem is positive for $n\ge4$. In dimension two every maximal matching has size two, giving strict inequality. In dimension three equality requires $m=3$. The two holes have opposite parity and cannot be adjacent, so they are antipodal. Conversely deleting an antipodal pair leaves a six-cycle, either alternating matching of which attains equality. $\square$
