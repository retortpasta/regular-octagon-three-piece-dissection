# Two boundary frames inside a regular octagon

**Yusuke Saito · 14 December 2026 · AI-assisted with OpenAI Codex · Unrefereed**

Each piece is the closure of a connected polygonal domain of positive area. Its boundary consists of finitely many disjoint simple polygonal cycles. The three pieces tile each polygon with disjoint interiors and move by independent isometries, possibly including reflections. We use the [signed-angle classification and topology of the cuts](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/reflex.md). A T is an interior three-piece junction at which one sector is straight. Angles are in degrees.

**Proposition.** Suppose the rectangle has two T's. In the notation of [the enclosed-piece note](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/lens.md), each external piece must have one unit flank and one longer flank. Moreover
$$
 U\in(1.65,1.85)\ \cup\ (2.04,1+\sqrt2).
$$
This exclusion includes $U=2$. It allows all octagon junction types permitted by the signed-angle classification.

Use the unit-sided regular octagon $D$, and put
$$
 r=\sqrt2,\quad s=1/\sqrt2,\quad d=1+r,\quad
 V=2d/U,\quad t=V-1,\quad \delta^2=\operatorname{diam}(D)^2=4+2r.
$$
By the enclosed-piece note, $3/2<U<d$, $t>1$. Each split side of the rectangle $R$ has a unit flank next to its 135 and a flank of length $t$ next to its 45. Both T bars have length $U$, with portions of lengths $U-1,1$ adjacent to the 45 and 135 respectively. The two bars are on distinct maximal straight portions. Angles below are in degrees.

### Initial cut segments

At each rectangle split the first cut segment is a whole unit side on both pieces. Here are the details.

Suppose first $U\ne2$. In the weighted count of the enclosed-piece note, equality for the indicator of length $U$ forces every full bar end to have weight $-1$. Indeed the bar alone among its three whole sides has length $U$, and its two ends must contribute $-2$. Similarly equality for the indicator of all nonunit lengths forces the octagon ray between 45 and 225 at every reflex junction to be unit.

Count 45 corners with both adjacent whole side lengths nonunit, subtracting such 315 corners. The count in $D$ vanishes. Ordinary bends cancel since $D$ has no T by $p=4$, and every marked 45 has a unit neighbor at a split vertex or a reflex junction. In $R$ each bend contributes nonnegatively. Any discrepancy in nonunit status along an incident ray must involve a full bar and its unit portion. The full bar, having end weight $-1$, is on the 45 piece at a bend of magnitude 45. Thus on each ray the nonunit indicator on the 45 piece dominates that on the 315 piece, even if two bars end at the same bend. Each marked 45 in $R$ must consequently have a unit neighbor. Its flank or bar portion has length $t$ or $U-1$, so its other neighbor is unit. A full bar cannot end at a split, as its weight would put it on the 45 piece there. The same argument applies to the transverse segment at either T. A full bar ending on the transverse ray of a second T would put a nonunit length at the corresponding 45 sector. Thus the two stems are unit on both pieces as well, and all bar ends are ordinary bends for $U\ne2$.

For $U=2$ start at the 135 of a split. Transport this corner to $D$ and at every ordinary bend change to the complementary corner before transporting back. Stop at a boundary site or a three-piece junction. This terminates, since the finite graph of corner occurrences has degree one at such sites and two at bends. At bends the two incident whole side lengths are preserved up to exchange, except that a bar end can interchange one and two. At every visit to $D$ the angle is 135, and at every subsequent visit to $R$ it is 225. Thus the path ends at an unsplit octagon vertex with both adjacent lengths unit. The inward side at the rectangle 135 must have length one or two. No straight length-two segment from this split along the cut can fit. Its projection toward the 45 corner is $r=t$, so it reaches the adjacent unsplit side at distance $r$ from that corner. Its endpoint would split the interior of that side. This also rules out a full bar from the split on either piece.

### The two frames

Each external piece now has a five-segment boundary arc, called its frame here. It consists of an unsplit side (the base), two adjacent flanks and the two initial cut segments. Place the base from $(-w,0)$ to $(w,0)$ with $w=U/2$. For flank lengths $a,b$ the successive vertices are
$$
 (-w+s,h(a)),\ (-w,a),\ (-w,0),\ (w,0),\ (w,b),\ (w-s,h(b)),
$$
where $h(1)=1+s$ and $h(t)=t-s$. Each frame lies in $D$ after reassembly, and the two piece interiors are disjoint.

Write $S,L$ for flank lengths $1,t$. Up to swapping the two pieces and reflecting the whole layout the possible ordered types are
$$
 (SS,LL),\quad(SL,LS),\quad(SL,SL).
$$
Indeed each split supplies one of each length across the two pieces. If both frames are mixed, make the first have its shorter flank on the left. The second may be oriented either way since pieces can be turned over.

The [verifier](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/broad.cpp) fixes the first frame and rotates and translates the second by
$$
 z\longmapsto x+iy+\epsilon\frac{1-q^2+2iq}{1+q^2}z,
 \qquad -1\le q\le1,\qquad \epsilon\in\{-1,1\}.
$$
These rotations cover the circle. Since the base midpoints belong to $D$, take $x,y\in[-3,3]$.

### Intersection tests

Reject if $U^2+t^2>\delta^2$ or an interframe pair of vertices is farther apart than $\delta$. Also reject transverse crossings inside two segments, since the open half-disks on the piece sides would overlap.

Write $n=(-q,1)$ and measure height by the dot product with $n$. Consider a horizontal line in this convention meeting the interiors of all four flanks. Each frame cuts out an interval on it of length $U\sqrt{1+q^2}$, since the parallel flanks have separation $U$ and their unit directions have absolute dot product one with $n$. Both intervals are in the octagon. They overlap in positive length since $2U>\delta$. If identical, at the common left endpoint both pieces locally contain points of the line just to the right in their interiors, impossible. Thus their endpoints alternate.

For $\epsilon=1$, both frames join their interval endpoints by arcs below the line. Shift each such arc slightly into its piece, retaining endpoints on the line. Indeed one may shift the three sides inward and take their successive intersections. The corners are right angles, and nonincident sides of the same simple polygon stay clear for small shifts. Strict endpoint order persists. This gives disjoint arcs below the line with alternating endpoints, contradicting the Jordan curve theorem. The verifier therefore rejects if the four base endpoints are strictly lower than the four flank tips.

For $\epsilon=-1$, the two bases lie on opposite sides of the line. The first is below and the second above. Suppose on each of the initial cut segments of the first frame there is a sample point strictly above the line and strictly inside the three-sided region of the second frame, given in its local coordinates by $|X|<U/2,\ Y>0$. Above the line this region is bounded by the second base and partial flanks. From each intersection of a first-frame flank with the line, the path along this flank and its initial cut to its sample stays above the line except at its start. A slight inward perturbation, as before, puts this path in the first piece interior with its endpoint still strictly in the region. It cannot touch the second piece, which is the closure of its interior. Thus its starting point on the line lies in the second interval. Taking limits, the first interval is contained in the second, which is impossible. This argument also applies with the frames exchanged and heights reversed.

To implement that test, choose sample fractions $1/4,1/2,3/4,1$ along the initial cuts from the split points. The possible line heights form an open interval, bounded below by the first base and second flank tips, and above by the second base and first flank tips. Two samples on the first frame satisfying the region test and above the lower bound allow a common line sufficiently near that bound. For the second frame use the upper bound instead.

### Fitting in the octagon

There is a further test on all twelve vertices simultaneously. Rotate the vertices by the multiplier $(1-p^2+2ip)/(1+p^2)$ to align the octagon side normals with the axes and diagonals. By symmetry $|p|\le\lfloor Q/5\rfloor/Q$ suffices for $Q=2^{22}$. Indeed $\tan(\pi/16)<0.199$ by the double-angle formula. For the unknown center $(X,Y)$ and each rotated point $(u,v)$ require
$$
 |u-X|,|v-Y|\le d/2,\qquad |(u\pm v)-(X\pm Y)|\le rd/2.
$$
Intersect the bounds for $X,Y,S=X+Y,T=X-Y$ separately. Also intersect the bounds on $2X$ from $2X,2(S-Y),2(T+Y),S+T$. An empty intersection rules out this interval of $p$. The code bisects $p$ up to seven levels and rejects only if the full parameter range is excluded.

### Certified interval calculation

At each parameter box a rejection requires strict interval separation. Otherwise bisect cyclically in $q,x,y,U$. The two children cover the parent including the cut plane. The octagon fit test starts at depth 25. Reaching depth 60 without rejection returns failure. All interval endpoints have denominator $Q=2^{22}$. The program checks the endpoints bracketing $s$ by squaring, rounds products and reciprocals outward, and treats squares spanning zero separately. Scaled endpoint magnitudes have an explicit guard at $600Q$, and the literal inputs satisfy this bound. The largest product $(600Q)^2$ fits in signed 64-bit arithmetic.

| Frame types | Excluded $U$ interval | Boxes visited | Leaves rejected |
|---|---|---:|---:|
| $SS,LL$ | $[1.50,2.42]$ | 745,470 | 372,736 |
| $SL,LS$ | $[1.50,1.65]$ | 251,598 | 125,800 |
| $SL,LS$ | $[1.85,2.04]$ | 682,294 | 341,148 |
| $SL,SL$ | $[1.50,1.70]$ | 355,308 | 177,655 |
| $SL,SL$ | $[1.84,2.41]$ | 379,722 | 189,862 |

Each row has two roots. Every leaf was rejected. Restricting the table to the admissible range $3/2<U<d$ gives the proposition. The [expected output](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/broad.txt) records the breakdown by test. Replay with

```sh
g++ -std=c++17 -O3 -Wall -Wextra broad.cpp -o broad
./broad > replay.txt
diff -u broad.txt replay.txt
```

## Background

N. J. A. Sloane and G. A. Theobald, [On Dissecting Polygons into Rectangles](https://arxiv.org/abs/2309.14866), Section 5, Figure 21, give the problem and the four-piece construction. [Kish](https://hexagonmath.org/pdf/2611.01467v1) proves the polygonal two-piece exclusion. These necessary conditions leave the three-piece existence question open.
