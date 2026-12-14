# A straight sector is necessary

**Yusuke Saito · 14 December 2026 · AI-assisted with OpenAI Codex · Unrefereed**

We use [the signed-angle classification, Part I](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/reflex.md). Each of the three pieces is the closure of a positive-area connected polygonal domain with boundary a finite union of disjoint simple polygonal cycles. The pieces cover each polygon with disjoint interiors and are moved by independent isometries, which may include reflections.

**Theorem.** Any three-piece dissection of a regular octagon into a rectangle must have an interior junction with a straight sector in at least one of the two layouts. This holds with any number of bends, and allows reflected pieces.

This strengthens the [earlier junction theorem](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/junction.md) by allowing arbitrary reflex junctions permitted by the classification in the octagon. Only the local classification and the topology of the cuts from [Part II](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/reflex.md) are needed. Write $D$ for the unit-sided octagon, $R$ for the rectangle of side lengths $L\ge W$, and
$$
a=1/\sqrt2,\quad d=1+\sqrt2,\quad A=LW=2d,\quad
\delta=\operatorname{diam}(D)=\sqrt{d^2+1}.
$$
The rectangle diagonal is at least $\sqrt{2A}>\delta$, so no piece can contain opposite rectangle corners. Also $L>2$.

Assume neither layout has a straight sector at a junction. A segment between consecutive corners of one piece is then a whole side of that piece. If internal it is also a whole side of its neighbor. An outer segment is a complete part of the outer boundary between successive corners or split points. Angles below are in degrees. Call a segment longer than one *long*.

## Transport of corners and sides

Follow a corner of a piece to the other layout. At an ordinary two-piece bend change to the complementary corner and repeat until reaching a site on the outer boundary or an interior three-piece junction. These paths pair the corner occurrences at such sites. Indeed each corner occurrence has one link to its image and, precisely at a two-piece bend, one link to its complement. Unused components are cycles. At a bend the two incident lengths are unchanged as an unordered pair. Starting from a convex angle $b$, the terminal angle is $b$ in the other layout or $360-b$ in the starting layout.

For reference, Part I gives no holes, no boundary triples and a total of four sites in each layout counting boundary meetings and interior triples. Write $p$ for the signed count at 135. With no straight sector, this is four plus the number of splits inside octagon sides. In the rectangle it is four plus the number of convex triples minus the number of split corners, except that a reflex triple gives a count of four. The site types used here are as follows.

| Location | Octagon | Rectangle |
|---|---|---|
| Split vertex | 45, 90 | 45, 45 |
| Split inside a side | 90, 90 | 45, 135 |
| Convex triple | none | 90, 135, 135 |
| Reflex triple | 45, 90, 225 | 45, 45, 270 |

The last rectangle type can occur only together with a convex triple and two side splits. The classification has the following consequences.

* Every positive 135 in $R$ pairs with an unsplit vertex of $D$. Each negative 135 (angle 225) at an octagon junction also pairs with an unsplit vertex of $D$. In both cases the two incident lengths are at most one. If all boundary meetings of $D$ are vertices, both lengths are exactly one.
* Every positive 45 or 90 at an octagon boundary meeting or junction has a neighboring length at most one. At a boundary meeting this follows from the outer side. At an interior junction the sector list is $45,90,225$, and the edge shared with the 225 supplies this bound.
* Each positive 45 or 90 of $R$ at the outer boundary has the same bound, with at most one exception. A 90 may pair with a 270 at an exceptional rectangle junction.

One may also follow a whole side, crossing to the neighbor whenever the side is internal and then transporting it to the other layout. Paths pair the outer segments, with cycles possible among internal segments. Track each end individually. A crossing at a two-piece bend preserves the magnitude $b$ of a signed angle (positive for $b$, negative for $360-b$) and changes its sign. Call a crossing at a boundary meeting or junction a *switch*. In $D$, the only long segments available for a switch are the shared rays between 45 and 90, or between 90 and 90 at a side split. The two other rays at a triple have length at most one. If all boundary meetings in $D$ are vertices, every available ray has length at most $d$, by the unit side adjacent to its 90 sector and the diameter bound $\sqrt{1+l^2}\le\delta$ for the ray length $l$.

If no switch is available in $R$ at a given long length, any outer segment of that length pairs with another outer segment in $R$. At each end of the path there is exactly one switch, in $D$. Indeed all available switches join positive angles, so the number of intervening two-piece bends at a given end between successive switches or path endpoints is even. Successive such events lie in opposite layouts. Starting and ending in $R$, the only possible event sequence is therefore $R,D,R$.

## No interior junction in the rectangle

The classification gives four side splits in $R$ and no split rectangle corner. All boundary meetings of $D$ are vertices, and the number of these meetings plus the number of interior junctions of $D$ is four. Each supplies one 45/90 switch. All split arms in $R$ (the first segments of the cuts) have length one by the 135 rule. Thus the preceding path argument applies to **every nonunit length**, since the exterior octagon segments all have length one and the other rays at octagon junctions have length one. Corresponding end angles of paired nonunit rectangle segments sum to 135.

A full nonunit rectangle side would need a partner with ends 45 and 45 strictly inside a longer side. Thus each long side of length $L$ has a split. If all four sides have one split each, each of the four outer arcs between these splits contains one corner. The two disjoint cuts cap two opposite arcs. The remaining piece carries both other arcs, hence opposite rectangle corners, which is impossible.

Suppose $W\ne1$ and one side of length $W$ is unsplit. Its partner requires two splits in a side of length $L$. If only one short side is unsplit, the other three sides have respectively two, one and one splits. If both short sides are unsplit, both long sides need two splits each, since two 45-to-45 intervals cannot share a split. The partner has unit flanks by the 135 rule, so $L=W+2$ and $W=\sqrt2$. In the first case the two singly split sides give two remaining nonunit segments of different lengths $L-1,W-1$ that cannot pair. In the second, the two unit arms on either side of each middle interval of length $\sqrt2$ meet at their common apex. Since there is no interior junction, each pair forms one cut, isolating a triangle. The remaining piece contains all four rectangle corners.

It remains to exclude $W=1$. Both long sides require at least two splits, since $L=A>1+\delta$. Thus each has exactly two splits. Its middle interval is unit, since a nonunit interval would have ends 45 and 45 and need a full nonunit side as partner. Each flank is nonunit since $L>2+\delta$. The four flanks form two paths, each requiring a switch at each end. They exhaust the four octagon 45/90 switches. Hence each flank has length at most $d$, and at least $L-1-d=\sqrt2$. All four switching rays in $D$ are nonunit. At each rectangle corner the two incident sides are a unit short side and one of these flanks. At each rectangle split the 45 abuts a nonunit flank and a unit arm. In particular, every 45 or 90 at a boundary meeting, junction or outer corner in either layout is incident to one unit side and one side of length at least $\sqrt2$.

Some flank has length $m<1+a$. Otherwise all flank lengths are in $[1+a,3a]$, since the two on a long side sum to $L-1$. The two unit arms pointing to the left from the top and bottom long sides then meet. Indeed with left flank lengths $u,v$ measured from those sides, their supporting lines meet at height $(v-u+1)/2\in[1-a,a]$ from the bottom. The intersection is interior to at least one arm, which is impossible.

Use coordinates making this shorter flank run from $(0,0)$ to $(m,0)$. Its arm leads to $P=(m-a,a)$ in the interior. Consider the face with 135 at the split. Its angle at $P$ must have magnitude 45, 90 or 135. To see this, transport the arm on this face following its 135 end through ordinary bends to its paired unsplit vertex in $D$. Before or at that final outer edge, the other end must meet a junction or boundary point. Until its first such encounter the angle magnitude and neighboring length at the other end are preserved. Thus the next side at $P$ has length one for magnitude 135, and at least $\sqrt2$ for magnitude 45 or 90.

The outgoing directions at $P$ on this face for angles $45,90,135,225,270,315$ are respectively east, northeast, north, west, southwest and south. West runs out of the rectangle since $m-a<1$. All directions with a vertical component run out of the strip of width one. Thus the next segment runs east, of nonunit length, reaching a point $Q$.

Along this nonunit segment the angle at $Q$ on the same face must be 90 or 315, with a unit side following. Here is a direct verification. The segment at $P$ has a convex 45 on the chosen face. The preceding transport along the unit arm proves that this particular corner reaches a boundary meeting or junction. Transporting along the nonunit segment instead follows exactly the same corner occurrences up to that first event, since at each two-piece bend the same two sides border both sectors. That event must be a positive 45 in $D$, since there is no negative 45 at any junction in $R$. On the nonunit segment this is a 45-to-90 switch, as all exterior octagon edges are unit. Thus this path cannot be a cycle, since a cycle with any switch would require a rectangle switch as well (traverse twice if the ends exchange). In one direction along the path the two end labels start as 45 and 90 at an outer flank. Before either switch the two possible faces in $R$ have pairs $(45,90)$ and $(315,270)$ up to order. After both switches the same holds. Between distinct switches, crossing the first switch changes the magnitude at one end to that of the other and changes the sign only at the other end. Thus the faces have either $(45,315)$ or $(90,270)$ up to order. At each end the neighboring lengths are unit throughout, since this is true at the flanks and on both sides of the switches. Consequently the side after $Q$ goes south or northwest by one, leaving the strip in either case. This finishes the exclusion.

## Two interior junctions in the rectangle

There are two boundary meetings in $R$. The two outer arcs belong to different pieces. Neither contains opposite corners. Each therefore contains exactly two adjacent corners, so the meetings are inside opposite sides. Let $U$ be the length of each unsplit side and $V$ the common length of the divided sides.

If $U\le1$ then $V\ge A>1+\delta$, impossible since one part of each divided side is incident to a 135 and has length at most one, while the other has length at most $\delta$. Thus $U>1$. At least three of the four corners still have an adjacent edge of length at most one, even in the exceptional case of a 270 junction. Thus both parts of one divided side have length at most one, giving $V\le2$ and $U\ge d$. The piece containing the longest part spans distance at least $\sqrt{U^2+A^2/(4U^2)}$. This increases strictly with $U\ge d$ and equals $\delta$ at $d$. Hence $U=d$, $V=2$, and all four parts have length one by the same diameter bound.

Each outer arc consists of a length-$d$ segment with two perpendicular unit flanks. The two diagonals attain the octagon diameter, so all four points must become octagon vertices. The two length-$d$ sides become chords joining vertices three steps apart. They cannot share an endpoint since two 90 sectors exceed 135, and cannot cross. With one chord $(0,3)$ the only disjoint choice is $(4,7)$. Their perpendicular unit flanks would occupy the same two octagon edges, impossible for distinct pieces.

## One interior junction in the rectangle

The junction has angles 90, 135 and 135. Thus all three of its rays and every arm from a side split have length at most one. There are three boundary meetings, either three side splits or two side splits and a split corner. Each unsplit rectangle corner has at least one neighboring side of length at most one. Also $W>1$, since otherwise each long side $L\ge A>1+\delta$ requires two side splits. Two full sides (sides without splits in their relative interiors) cannot meet at an unsplit corner.

With a split rectangle corner, exactly two sides must be full, since three would meet at two corners. These two are opposite or meet at the split corner. At least one of them is incident with the split corner, so by the 45 rule its arm also has length at most one. Thus long outer segments pair as above. All four switches in $D$ pair 45 with 90 by the signed counts.

If the two full sides are opposite, the divided side away from the split corner has both parts of length at most one, by its two unsplit corners. Thus the two full sides each have length at least $A/2>2$ and must pair with one another. This is impossible since the full side with two 90 ends needs a partner with two 45 ends. If the two full sides are adjacent, the full side of maximal length must pair with the other full side, forcing $L=W>2$. Each of the two remaining sides has a segment of length at most one next to a full side. The other segments, which meet at the opposite unsplit corner, are then both long, a contradiction.

Finally let there be three side splits. The classification gives three 45/90 switches in $D$ and a single 90/90 switch there. Two full sides of $R$ cannot pair since that would require two 90/90 switches. Every full side must therefore have length $W$ and pair with a segment on a strictly longer side. If there are two full sides, they are opposite. At least one of the length-$L$ sides has just one split, and both its segments abut full sides, giving $L\le2$.

There is now exactly one full side of length $W$. Each length-$L$ side has one split and a segment of length at most one next to the full side. Their remaining segments are long. The opposite length-$W$ side has one split and both segments abut long ones at unsplit corners, so both have length at most one. This leaves exactly three long edges to pair, which is impossible.

Every case without a straight sector has been excluded. In particular at least one piece has a side that is subdivided by a three-piece meeting when assembled in one of the two layouts.

## Background

The question and the four-piece construction appear in N. J. A. Sloane and G. A. Theobald, [On Dissecting Polygons into Rectangles](https://arxiv.org/abs/2309.14866), Figure 21. For related uses of edge and vertex matching see E. D. Demaine, T. Kamata and R. Uehara, [Dudeney's Dissection is Optimal](https://arxiv.org/abs/2412.03865). The unrestricted three-piece question remains open in the sources checked.
