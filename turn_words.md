# Independent check using cyclic turn words

**Claim.** Under the hypotheses of the signed-angle classification, the three pieces together must have at least four reflex corners. This check uses only cyclic order, the signed-angle classification and the total turn of each piece. The numerical grid in the check comes from an elimination argument. Actual dissection angles need not lie on that grid.

## A denominator bound

Measure a turn in units of $45^\circ$, so an interior angle $A$ gives the signed turn $4-A/45^\circ$. The boundary of a piece with the interior on the left has total turn 8. Let $r$ count the reflex corners in the three pieces. By the classification, all nonintegral turns occur at ordinary two-piece bends in opposite pairs. There are at most $r$ such pairs in the octagon.

List the distinct nonintegral turn magnitudes as $x_1,\ldots,x_d$, and leave all integral turns unchanged. In both layouts replace **every** occurrence of a given magnitude by the same variable, preserving its sign. Equal turns in corresponding pieces stay equal, and opposite bends stay opposite. The three piece totals from the octagon give all the totals required in the rectangle, since the turn words agree up to reversal and cyclic shift. These equations take the form

$$
Ax=b,\qquad 0<x_l<4,
$$

where $b$ is integral. Column $l$ of $A$ is a sum of $m_l$ vectors $e_i-e_j$ from the pieces meeting at the corresponding octagon bends. Thus $\sum_l m_l\le r$ and $k=\operatorname{rank} A\le 2$.

**Lemma.** A solution to these conditions exists with a common denominator at most $\max(1,r,\lfloor r^2/4\rfloor)$ whenever a solution exists over the reals.

**Proof.** With no variables there is nothing to show. Otherwise maximize $\delta$ subject to $Ax=b$, $\delta\le x_l\le4-\delta$ and $0\le\delta\le2$. The feasible polytope is compact and the optimum positive. An optimum of 2 sets every $x_l$ to 2. At a smaller optimum choose an optimal vertex. Take $k$ independent equation rows and complete them to a basis of $d+1$ active constraint rows. Each of the additional $d+1-k$ rows sets a different variable to $\delta$ or $4-\delta$, since the two bounds cannot both hold with equality. In particular $k\ge1$.

After substitution the nonsingular integral system has $k-1$ original columns and one signed sum of the other columns, restricted to the chosen rows. For $k=1$ its absolute determinant is at most $r$. For $k=2$ let the remaining original column account for $m$ bends. Every two-row minor of two vectors $e_i-e_j$ has absolute value at most one. Expanding the determinant by bilinearity gives the bound $m(r-m)\le\lfloor r^2/4\rfloor$. Cramer's rule proves the assertion for all the variables, including the ones eliminated. Distinct magnitudes may coalesce, which preserves all equalities used here.

## Enumerating the words

Include the entire outer boundary in the cut graph. With $s$ boundary meetings, $j=4-s$ interior triple junctions and $q$ components missing the outer boundary, Euler's formula gives $1+q+(s+j)/2$ bounded faces. There are three, one per connected interior, so $q=0$. Each triple has one ray for each unordered pair of pieces. Hence no cut can return to the same triple without passing another one. Suppressing ordinary bends leaves one of three patterns.

- For $s=4$, two noncrossing arcs cap opposite boundary intervals.
- For $s=3$, three arcs join the boundary to one triple.
- For $s=2$, each of two triples has one arc to the boundary and two arcs to the other triple. At least one of the latter arcs bends.

The verifier enumerates cyclically ordered boundary meetings, choosing a split vertex or a split side and assigning the two allowed turns in either order. It distributes all unsplit vertices over the intervening arcs and tries every permutation of each allowed junction triple. It may reindex the boundary cyclically or in reverse, preserving the capped intervals when $s=4$. This acts only on the order data. The verifier also enforces the signed counts of the classification.

After subtracting the reflex junctions from $r$, distribute the remaining ordinary bends over the cuts. On a grid of denominator $g$ each bend contributes a nonzero integer from $-(4g-1)$ to $4g-1$ and its opposite to the neighboring face. Visit the bends along the other face in reverse order. Prune a partial assignment only if some piece cannot reach total $8g$ even with the maximum remaining contributions. Suppress zero turns and canonicalize each piece word under cyclic shifts and reversal. Sort the three words to remove the piece labels. Any feasible dissection must leave a common triple on a tested grid by the lemma.

Run `python3 -I -B turn_words.py` to reproduce these counts of distinct triples.

| Reflex corners | Grid denominator | Octagon | Rectangle | Common |
|---:|---:|---:|---:|---:|
| 0 | 1 | 12 | 7 | 0 |
| 1 | 1 | 204 | 77 | 0 |
| 2 | 2 | 3,706 | 1,898 | 0 |
| 3 | 2 | 64,289 | 42,038 | 0 |
| 3 | 3 | 137,225 | 86,838 | 0 |
| 4 (control) | 1 | 132,919 | 109,517 | 7 |

Denominator 1 is included in either grid of denominator 2 or 3. Thus the first five rows suffice through $r=3$. The last row is a positive control. Its seven matches are compatible turn words only. This test imposes neither edge lengths nor geometric closure.
