# Four convex pieces are necessary and sufficient for a regular octagon to form a rectangle

**Yusuke Saito · 11 December 2026 · AI-assisted with OpenAI Codex · Unrefereed computational proof**

## Theorem and scope

Take a regular octagon and any rectangle of equal area. A dissection here consists of finitely many closed convex polygons of positive area with disjoint interiors in each arrangement. Each piece moves by a single rigid motion, which may include reflection. Vertices on straight segments are suppressed when counting corners.

**Theorem.** The minimum number of convex pieces over all target rectangles is four. In particular, a three-piece polygonal solution to the unrestricted problem would require at least one nonconvex piece.

Figure 21 of Sloane and Theobald gives a four-piece upper bound. Section 6 supplies a separate, explicit coordinate certificate for four convex pieces. The proof below reduces the three-piece obstruction to a finite calculation. A two-piece convex solution would give a three-piece convex solution on subdividing either piece by a line, so the obstruction also excludes smaller counts. For unrestricted polygonal pieces, Kish's two-piece obstruction and the four-piece construction leave the possibilities three and four.

## 1. Three-cell partitions of a convex polygon

Two distinct cells meet along at most one segment of positive length. Indeed, their intersection is convex and has empty interior. The open portions of these interfaces inside the outer polygon form a planar straight-line graph. Every endpoint in the interior belongs to all three cells, since a two-cell interface with only those two cells present locally continues along its supporting line. There is at most one such common point. If two existed, the segment between them would be contained in all three cells, whereas on the relative interior of a nontrivial shared segment there is room for positive area on only its two sides.

Consequently there are two possibilities.

1. **Two chords.** If no interior point belongs to all three cells, all nontrivial interfaces are full chords with endpoints on the outer boundary. Distinct chord interiors are disjoint and each chord splits a region into two. Exactly two chords are required for three cells. They can share a boundary endpoint.
2. **Three rays.** If all cells meet at an interior point, they have three positive sector angles there. Three straight interfaces join this point to the outer boundary. If one sector angle is straight, the union of two rays is a full chord and the other ends on the interior of this chord. We call this a T. If all three sector angles are strictly smaller than a straight angle, we call this a Y.

A boundary endpoint in a corner of the outer polygon splits that corner into two or more piece corners. An outer corner without such an endpoint persists as a piece corner with its original angle.

## 2. Packing the octagon corner angles into the rectangle

Each unchanged corner of the octagon contributes a piece angle of 135 degrees. At a rectangle corner no such angle fits. On a straight rectangle side at most one such angle fits at each interface endpoint. For a two-chord partition this allows at most four in all. For a T there are at most three along the sides and at most one at the interior junction, since the other two angles at the junction sum to 180 degrees. For a Y there are at most three along the sides and at most two at the junction.

If five piece corners have angle 135 degrees, equality in all three counts for the Y is necessary. Its three boundary endpoints are distinct and all lie strictly within rectangle sides. Each endpoint supplies one angle of 135 degrees and one of 45 degrees. The interior junction supplies two angles of 135 degrees and one of 90 degrees. The untouched four rectangle corners supply four further right angles. Thus the **entire multiset** of piece corners must be

$$
 135^\circ\ (5\text{ times}),\qquad 90^\circ\ (5\text{ times}),
 \qquad 45^\circ\ (3\text{ times}).
$$

These restrictions apply to all piece corners having that angle, whatever their origin in the octagon.

## 3. Reducing the source to finitely many cuts

At least three of the eight octagon vertices must be split, since at most five unchanged corners fit. At most four can be split by the partition types in Section 1.

If **four** vertices split, both interfaces are full chords with their four endpoints at distinct original vertices. Both chords are therefore octagon diagonals.

If **three** vertices split, the five unchanged vertices already use every available 135-degree corner. All piece angles are therefore among 45, 90, and 135 degrees, with the multiplicities in Section 2. In the two-chord case at least one chord joins two original vertices. The other either joins original vertices, or has one original endpoint. At a split original vertex every interior seam ray makes an angle that is a multiple of 45 degrees with an incident side, by addition of consecutive piece angles.

In the junction case all three rays terminate at distinct original vertices. A genuine Y there would yield fourteen piece corners, counting five unchanged octagon vertices, six corners from the three split vertices and three at the interior junction. The multiset above has only thirteen. The remaining case is a T. The chord running through its junction joins two original vertices, and the remaining ray starts at the third original vertex in a direction that differs from an octagon side direction by a multiple of 45 degrees.

This proves the following finite enumeration covers every source. Orient the octagon with horizontal and vertical sides. Split it along any diagonal between original vertices. In either resulting cell, split along any line from the following list, keeping only cuts that produce two positive-area cells.

- A line through a pair of original octagon vertices.
- A horizontal, vertical, or slope $+1$ or $-1$ line through an original octagon vertex.

Extending a ray to a line during the second cut does not enlarge the intended cut within that cell: its boundary endpoints are the ends of the chord in the cell. The enumeration may include additional source layouts without affecting the exclusion.

## 4. Exact necessary tests on the rectangle

We use octagon vertices $(1,s),(s,1),(-s,1),(-1,s)$ and their negatives, where $s=\sqrt2-1$. Its area is $8s$, by subtracting the four corner triangles from the circumscribed square. All source coordinates obtained by line intersection lie in $\mathbb Q(\sqrt2)$. All possible piece edges have directions at multiples of $\pi/8$. Indeed the original sides have directions at multiples of $\pi/4$, and an inscribed angle subtending a single octagon side is $\pi/8$, so every diagonal has one of the claimed directions. The four additional directions in Section 3 have the same property.

**Orientations.** Each piece contributes a segment of positive length to the rectangle boundary. Otherwise all its polygon sides would be covered by its intersections with the other two cells, which lie on at most two lines. A convex polygon of positive area requires at least three supporting lines. Thus, after fixing the rectangle axes, at least one piece edge must be horizontal or vertical. All placements to consider for each piece are rotations by $j\pi/8$ with $0\le j<16$, optionally preceded by a reflection across a fixed axis. This accounts for arbitrary rigid motions of each piece.

**Dimensions.** Every positive segment a convex cell contributes to a rectangle side is one whole edge of that cell: the side's supporting line cuts the cell in a full exposed face, and the entire face lies inside that side segment. One cell contributes at most one such edge per side. Each possible width or height is therefore a sum of at most one positive edge length per cell, allowing a zero contribution for an absent edge. Form all these sums and take candidate dimensions $W\le H$ with $WH=8s$.

**Boundary sums.** Fix the dimensions and orient a given cell. Its bounding box spans $d_x,d_y$. Discard it if either span exceeds the corresponding rectangle dimension. The vertical contact lengths on its left and right supporting lines are $l,r$, with a zero for point contact. If $d_x=W$, both supports coincide with the frame and the contributions are $(l,r)$. If $d_x<W$, possible contributions are $(l,0),(0,r),(0,0)$. The same reasoning applies vertically to bottom and top. Keep every positive boundary pattern obtained from the two choices, permitting all independent horizontal and vertical translations. To tile the rectangle, the componentwise sum over three cells must be exactly $(H,H,W,W)$. This is a necessary test even though it omits possible overlaps and gaps in interiors.

## 5. Reproducible certificate

Run `python3 -I -B verify.py` with Python 3.9 or later. No external packages are required. Source coordinates and rotations are represented by rational arithmetic in the tower

$$
 \mathbb Q\ \subset\ \mathbb Q(\sqrt2)\ \subset\
 \mathbb Q(\sqrt2,\sqrt{2+\sqrt2}).
$$

Writing $t=\sqrt{2+\sqrt2}$, one rotation step has cosine $t/2$ and sine $st/2$. The implementation compares $u+v t$ by the signs of $u,v$ if they agree, and otherwise by the sign of $u$ times that of $u^2-(2+\sqrt2)v^2$. The analogous rule with radicand two orders the quadratic subfield. The extension really is quadratic, since the norm of $2+\sqrt2$ is 2, which is not a square in $\mathbb Q$. Thus coefficient equality works throughout.

| Stage | Count |
|---|---:|
| Distinct source partitions from the enumerated cuts | 400 |
| Representatives under sign changes and interchange of axes | 53 |
| Representatives passing the 135-degree angle test | 12 |
| Representatives admitting a dimension pair with the correct area | 9 |
| Candidate pairs of a representative and dimensions | 19 |
| Pairs allowing the four exact boundary sums | 0 |

The chosen eight symmetries form a subgroup of the order-sixteen symmetry group of the regular octagon. Keeping extra representatives is harmless. The program also checks two positive rectangular controls, three unit squares in a row and three triangles forming a square. The zero in the last row excludes all three-convex-piece layouts.

## 6. Four convex pieces suffice

Number the vertices of the octagon in Section 4 from 0 through 7, starting at $(1,s)$ in counterclockwise order. Let $w=2s$, $h=2(1-s)$ and $l=s^2$. In the right-hand column of the following table **multiply every coordinate by** $t=\sqrt{2+\sqrt2}$. The target rectangle is $tw$ by $th$, with $h/w=\sqrt2$.

| Piece | Source vertex indices | Target coordinates before multiplication by $t$ |
|---|---|---|
| A | 0, 2, 3, 7 | $(s,l),(s,1),(0,h),(0,0)$ |
| B | 3, 4, 6, 7 | $(w,h),(s,1),(s,l),(w,0)$ |
| C | 4, 5, 6 | $(w,h),(s,1),(0,h)$ |
| D | 0, 1, 2 | $(0,0),(s,l),(w,0)$ |

The vertex order gives the correspondence, including the two reflected triangles. For example, the target's vertical C-to-D gap at $x=ts$ lies between $tl$ and $t$ and is precisely the common A–B interface. The verifier checks every pairwise squared distance in each piece, orientation consistency at every corner, separation of the interiors by supporting lines, containment and area. Equal distances give rigid motions. Closedness, disjoint interiors and equality of area then give the full tiling. The diagram uses the same coordinate scale in both arrangements.

![Four convex polygons in the regular octagon and in the rectangle.](construction.svg)

## Sources

- N. J. A. Sloane and G. A. Theobald, *On Dissecting Polygons into Rectangles*, Section 5, Figure 21. Their four-piece construction supplies the convex upper bound. [Paper](https://arxiv.org/abs/2309.14866) · [Figure and discussion](https://arxiv.org/pdf/2309.14866#page=14)
- Kish, *No two-piece dissection of a regular hexagon into a rectangle, and the same for every regular n-gon with n at least 5*, 29 November 2026. The polygonal two-piece obstruction allows disconnected pieces, so its scope extends beyond the convex case. [Paper](https://hexagonmath.org/pdf/2611.01467v1)
- [OEIS A362939](https://oeis.org/A362939), which also describes the broader dissection conventions.

Related literature was checked on 11 December 2026. The result here concerns convex cells and carries no priority claim. The unrestricted three-piece problem remains open in the sources checked.
