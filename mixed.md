# A straight and a convex junction cannot coexist in the rectangle

**Yusuke Saito · 14 December 2026 · AI-assisted with OpenAI Codex · Unrefereed**

**Theorem.** Suppose three pieces dissect a regular octagon $D$ of side one into a rectangle $R$. Each piece is the closure of a connected polygonal domain of positive area with boundary a finite union of disjoint simple polygonal cycles. The tilings have disjoint interiors. Independent isometries including reflections are permitted. Then $R$ cannot have both an interior T and an interior junction with three strictly convex sectors.

The proof uses a finite calculation on equalities of lengths. Its size is independent of the number of bends. We first bound the number of distinct lengths at the relevant sites by seven. Eight patterns survive three signed angle counts. Two fail by distances. In the rest, placing the rectangle boundary arcs in the octagon forces an intersection.

## Geometry and notation

Use the [signed-angle classification](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/reflex.md) and the [necessity of an octagon T in this case](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/necessity.md). Angles are in degrees. Assume the two junctions in $R$ are a T with sectors $45,135,180$ and a Y with sectors $90,135,135$. One piece is strictly enclosed in $R$. The other two carry opposite full sides of length $U$ and their adjacent flanks. We use the [enclosed-piece bound](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/lens.md)
$$
 1<U<d,\qquad V=A/U>2,\qquad
 d=1+\sqrt2,\quad A=2d,\quad \delta=\sqrt{d^2+1}.
$$
Here $V$ is the length of each divided side and $\delta$ the octagon diameter. Put $\rho=1/\sqrt2$.

The signed count of 135 minus 225 is five. Thus $D$ has exactly one T of type $90,90,180$ and $F=0$ or $1$ junctions of type $45,90,225$. All $3-F$ boundary splits in $D$ are at vertices, each split into 45 and 90.

Call an exterior corner, a split or a three-piece junction a marked site. An atomic segment ends at the next marked site or bend. In each layout the piece with a straight angle at the T has one whole side, called the bar, consisting of two atomic portions. All other sides on the pieces are atomic. Use the following notation.

* In $D$ the bar $c=a+b$ has ends $P,Q$ beyond portions $a,b$ respectively. The stem length is $m$. Write $l_1,\ldots,l_{3-F}$ for the inward arms at the split vertices. If $F=1$ the rays between 45 and 225, between 90 and 225, and between 45 and 90 have lengths $z,q,r$ respectively.
* In $R$ the bar $w=x+y$ has ends $C,E$ beyond portions $x,y$ adjacent respectively to 45 and 135. Write $n$ for the stem length. At the Y the 90 has rays $i,j$ and the remaining ray is $k$.
* At the two rectangle splits the flanks incident to 135 have lengths $s,t$. Their partners incident to 45 have lengths $g,h$, so $s+g=t+h=V$. Write $e,f$ for the two inward arms in this order.

Names of bar ends also denote the angles there on the piece carrying the whole bar. All arm and ray lengths in this notation are atomic, even if a full bar starts at that site.

## A dictionary of at most seven lengths

Count whole sides of each length modulo two. Except on the bars, internal segments cancel across the cuts. The eight octagon sides and the two full rectangle sides each cancel in pairs. Hence every length occurs evenly often in the ten slots
$$
 (a,b,c,\ x,y,w,\ s,t,g,h).
$$
Use as dictionary the lengths in those slots together with $1,U$. There are at most seven distinct members.

For each positive real $L$, use $[L]$ as a formal basis vector. For $b_0=45,90,135$ count each corner of angle $b_0$ positively and its reflex complement negatively, all others with weight zero. Let $\sigma_{b_0}$ denote this weight. A corner with incident lengths $u,v$ contributes the signed sum of $[u]$ and $[v]$. Contributions computed with whole sides agree in the two layouts. With atomic segments ordinary bends cancel. To pass to whole sides the difference of corrections in $D$ minus those in $R$ is
$$
\begin{aligned}
 B_\sigma={}&\sigma(P)([c]-[a])+\sigma(Q)([c]-[b])\\
 &-\sigma(C)([w]-[x])-\sigma(E)([w]-[y]).
\end{aligned}
$$
This formula applies to any linear combination of the three weights. In particular a bar ending at a marked site needs the very same correction as at an ordinary bend.

At magnitude 135 we obtain
$$
\begin{aligned}
 H&=(10+2F)[1]-[s]-[t]-[y]+B_{\sigma_{135}}\\
  &=[e]+[f]+[n]+[i]+[j]+2[k]+F([z]+[q]).
\end{aligned}
$$
Every length on the second line must be in the dictionary by nonnegativity. Next take $\sigma=\sigma_{90}+\sigma_{135}-\sigma_{45}$, and divide its count by two. The split arms cancel and the resulting equation is
$$
\begin{aligned}
 {}[i]+[j]+[k]+F[z]
 ={}&(5+F)[1]+[m]-2[U]-[s]-[t]\\
 &+\tfrac12\big([a]+[b]+[x]-[y]+B_\sigma\big).
\end{aligned}
$$
The left side is supported in the dictionary, so $m$ is also a member. Furthermore $U$ must occur among the six bar slots, since otherwise the right side has a negative coefficient at $[U]$ even when $m=U$.

Finally the count at magnitude 90 gives
$$
\begin{aligned}
 \sum_{\nu=1}^{3-F}[l_\nu]+F([q]+[r])
 ={}& 4[U]+[s]+[t]+[g]+[h]+[i]+[j]\\
 &-(3-F)[1]-[a]-[b]-2[m]-B_{\sigma_{90}} .
\end{aligned}
$$
This proves the dictionary assertion for every atomic segment at a marked site.

## Checking unordered pairs

The same three signed counts hold with a formal symbol $[u,v]=[v,u]$ at each corner instead of $[u]+[v]$. At atomic lengths the following table gives the lists of positively counted pairs. The one negative pair at the reflex junction is entered as a subtraction. A term involving an absent junction is omitted.

| Angle | Octagon | Rectangle |
|---|---|---|
| 45 | $[1,l_\nu]$ for each arm, $F[z,r]$ | $[g,e],[h,f],[x,n]$ |
| 90 | $[1,l_\nu]$ for each arm, $[a,m],[b,m],F[q,r]$ | $[U,v]$ for each flank $v$, $[i,j]$ |
| 135 | $(5+F)[1,1]-F[z,q]$ | $[s,e],[t,f],[y,n],[i,k],[j,k]$ |

Apply the corrections as before, now including the other length on the flat piece at each bar end. For instance $P$ gives $\sigma(P)([c,L]-[a,L])$ when its other length is $L$. This $L$ need not be in the dictionary if $P$ is an ordinary bend. Project every length outside the dictionary to the label for one. The pair equations remain necessary after this projection. Thus for each correction it suffices to try all dictionary labels. For a 90 or 270 on a bar of length $S$, any label other than the one for unit length still has its exact meaning and must satisfy $S^2+L^2\le\delta^2$. The unit label is exempt from this particular test. The projection is used only for the unordered-pair tests.

## Finite calculation

The [verifier](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/mixed.cpp) uses labels 0 and 1 for length one and $U$, respectively. Further labels are introduced in order of first occurrence in the ten slots. We can order the two portions of the octagon bar and the two split sides of the rectangle so that the label of $a$ does not exceed that of $b$ and the label of $s$ does not exceed that of $t$. In either comparison, put a previously seen label before a fresh one. Two new labels receive their order on introduction. Discard odd multiplicities, equality of a portion with its whole bar, two unit flanks on one divided side, and absence of $U$ from the bar slots.

Treat $V$ as an auxiliary coordinate which may coincide with any label. Eliminate pivots in the four linear sum equations for $c,w,V,V$ using integer row operations. A nonzero equation with all coefficients of the same weak sign is impossible. Discard any two dictionary labels forced equal by a row or by identical expressions for two pivot variables.

For the remaining systems, use outer bounds in thousandths. The initial intervals are $[0,2.614]$ for lengths on pieces, tightened to $[1,1]$ for the unit and $[1,2.415]$ for $U$, with $[2,4.830]$ for $V$. In each of 24 passes solve each reduced equation for each participating coordinate, rounding bounds outwards. Check $U^2+v^2\le6.830$ at lower endpoints for every flank $v$. Narrow $U,V$ using $4.828\le UV\le4.830$. The constants follow by squaring, since $1.414<\sqrt2<1.415$. Only contradictions reject a system. Unresolved intervals are retained.

Try the seven angle codes at each of $P,Q,C,E$, consisting of the three magnitudes with either sign and a zero for all others. For each $F$ and $m$ use the weighted equation to get the multiset of $i,j,k$ and, when present, $z$. Permute it with $i\le j$ in label order. Subtract the corresponding symbols from $H$, including a second copy of $[k]$. Choose $q$ if needed, then permute the remaining symbols to obtain $e,f,n$. The 90 count gives the remaining arms and $r$ when present. Sort the octagon arms in label order since only their multiset is used. Reject negative or nonintegral multiplicities. Finally check the three pair equations.

The [output](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/mixed.txt) records 14,235 partitions after the initial tests, 742 after linear and interval checks, 4,804 assignments reaching the pair tests and 1,020 passing them. Each count refers to necessary length data. No embedding is implied. The rows encode the ten slots in their displayed order.

| Slots | $F=0$ | $F=1$ |
|---|---:|---:|
| 0010010022 | 131 | 526 |
| 0210210011 | 4 | 10 |
| 0210210022 | 8 | 24 |
| 0212010011 | 25 | 82 |
| 0212010022 | 34 | 105 |
| 0212010033 | 3 | 12 |
| 0212010110 | 6 | 18 |
| 0212010220 | 8 | 24 |

Each row gives $c=w=U$, $\{a,b\}=\{x,y\}=\{1,U-1\}$ as multisets. The verifier also checks by assertions that $e,f\in\{1,U\}$, that $m=U$ in the last row, and that for $F=0$ each octagon arm belongs to $\{1,U,U-1,V-1\}$. For the last assertion the allowed labels are 0, 1 and the labels of $b,g,h$, as seen from the table. Replay with

~~~sh
g++ -O2 -std=c++17 -Wall -Wextra -ftrapv mixed.cpp -o mixed
./mixed > replay.txt
diff -u mixed.txt replay.txt
~~~

## Two exceptional rows

In the penultimate row $t=U$ and $V=U+1$, hence $U>7/4$ as $(7/4)(11/4)<A$. From the end of this length-$U$ flank the first unit of cut runs diagonally inwards away from its base, since the angle is 135. Its tip and the opposite corner on the base have squared distance $(U-\rho)^2+(U+\rho)^2=2U^2+1>\delta^2$. The piece cannot fit in $D$.

In the last row $V=1+(U-1)=U$ and $m=U$. The bar ends and stem tip in $D$ then form the acute triangle of the [square exclusion](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/coincidence.md#reductions). Its least enclosing disk has squared diameter
$$
 \frac{(U^2+1)(U^2+(U-1)^2)}{U^2}
 =\delta^2+(U-1)^2-1+\frac{(U-1)^2}{U^2}>\delta^2.
$$
Here $U=\sqrt A>2$. This contradicts containment in the circumdisk of $D$.

In all other rows $s=t=1$, so $g=h=V-1>1$. Each split has the unit flank at 135 and the longer flank at 45.

## If the octagon encloses a piece

Suppose $F=1$. The [common-piece argument](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/common.md) gives a common piece carrying three octagon edges and one rectangle frame. In the coordinates there, its right flank is strictly shorter than $V-1$, so has length one. Its first unit of cut runs from $(U,V-1)$ to $(U-\rho,V-1-\rho)$, strictly inside the edge from $(\rho,V-1-\rho)$ to $(1+\rho,V-1-\rho)$ at the latter endpoint, since $1+\rho\le U<2$. A contact with the interior of that unit edge would require a T with unit bar. In the rectangle the only bar has length $U>1$, a contradiction.

## Orientation of the frames

The remaining rectangle frames have adjacent flank lengths either $(1,1)$ and $(V-1,V-1)$ or $(1,V-1)$ on each, up to reflection. First $U^2+(V-1)^2\le\delta^2$ by the diameter bound at the frame with a longer flank. Hence $U>3/2$ by the [flank estimate](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/lens.md#the-diameter-bound). Indeed $U^2+(A/U-1)^2$ is decreasing for $1<U\le3/2$ and exceeds $\delta^2$ at $3/2$.

Apply just the **SS, LL** row of the [two-frame certificate](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/broad.md#the-two-frames). Its hypotheses concern the placement of two disjoint-interior pieces carrying the three-sided frames and their initial unit cuts. Its geometric test has no junction-type restriction. Here the bounds $e,f\ge1$ supply the required unit subsegments on both pieces, with the unit flanks incident to 135 and the longer flanks to 45. The row covers $1.50\le U\le2.42$ and thus rules out the first possibility. Only the two mixed frames remain. No range restriction from the other rows is needed, even for $U=2$. Replay the frame certificate with

~~~sh
g++ -O3 -std=c++17 -Wall -Wextra -fsanitize=undefined -fno-sanitize-recover=all broad.cpp -o broad
./broad > frames.txt
diff -u broad.txt frames.txt
~~~

## If all pieces reach the octagon boundary

Suppose $F=0$. The three boundary arcs of $D$ belong to different pieces. Two of these pieces carry the rectangle frames. Call their octagon arcs shared. Each shared arc has at most three edges by the [supporting-normal argument](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/common.md). At least one has two or more. Otherwise the enclosed piece in $R$ carries six edges and hence seven octagon vertices, excluded in the same argument by minimum width and two diameters.

Fix a shared arc of length at least two. Put its frame along the top, with coordinates increasing downwards, the unit flank on the left and the full side running from $(0,0)$ to $(U,0)$. If $U\le1+\rho$, the argument in [Eliminating the smaller range](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/pair.md#eliminating-the-smaller-range) gives a contradiction. It uses only the first two octagon edges, the flank lengths $1,V-1$ and the 135 on the unit flank. In particular the aligned direction would require $U+V-1\le d+1$, impossible for $U<2$.

Now $U>1+\rho$. All octagon split arms have length at least $\rho$ by the table. For a two-edge arc use the [alignment lemma](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/pair.md#alignment-of-a-common-two-edge-arc). Its proof needs only the initial unit of the cut at the 135, available here even if the cut continues straight. For three edges the same alignment follows from the extreme-point argument there. We use just the coincidence of the unit flank and the first octagon edge. An octagon T could a priori subdivide a frame segment.

The octagon vertices in order are consequently
$$
\begin{aligned}
 p_0&=(0,0),& p_1&=(0,1),&p_2&=(\rho,1+\rho),&p_3&=(1+\rho,1+\rho),\\
 p_4&=(d,1),&p_5&=(d,0),&p_6&=(1+\rho,-\rho),&p_7&=(\rho,-\rho).
\end{aligned}
$$
The right flank tip $(U,V-1)$ belongs to $D$, so $U+V-1\le d+1$ and hence $U\ge2$. At $U=2$ the tip would be strictly inside the octagon edge $p_3p_4$. There are no splits in open octagon sides, so the piece there would have angle 180, whereas its rectangle angle is 45. This excludes equality.

For $2<U<d$ all octagon split arms have length at least one, and $V<d$. If both shared arcs have at least two edges, they both align. The crossings in [The two shared arcs](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/pair.md#the-two-shared-arcs) apply directly. Indeed the arcs share a split and cannot both start there since each start uses 90. If the second starts where the first ends, its base from $p_2$ or its longer flank after the base from $p_3$ crosses the first base. If both end at the split, the second starts at $p_4,p_5$ or $p_6$ in reverse order. Its base crosses the first or overlaps it with the pieces on the same side.

Finally suppose one shared arc has just one edge. The enclosed piece in $R$ cannot carry five or more edges, since six consecutive vertices contain two diameters whose directions differ by 45. At least one projects by $d$ or more onto a rectangle axis, yet $U,V<d$. Hence the aligned arc has three edges and the one-edge arc is either $p_3p_4$ or $p_7p_0$.

* At $p_4$ the split arm runs west or northwest. It meets the interior of the right flank $x=U$ at height 1 or $1-(d-U)$ after distance at most $\sqrt2(d-U)<1$. This is a transverse crossing.
* At $p_7$ the split arm runs south or southeast. It meets the interior of the top side at abscissa $\rho$ or $2\rho$ after distance $\rho$ or one. Only in the second case could it end there. A diagonal arm cannot terminate on this horizontal segment at an octagon T, whose stem must be perpendicular to the bar.

This proves the theorem.

## Background

N. J. A. Sloane and G. A. Theobald, [On Dissecting Polygons into Rectangles](https://arxiv.org/abs/2309.14866), Section 5, Figure 21, give the problem and the four-piece construction. [Kish](https://hexagonmath.org/pdf/2611.01467v1) proves the polygonal two-piece exclusion. This argument is unrefereed and is not a formal verification.
