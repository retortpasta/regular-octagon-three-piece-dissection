# Regular polygon dissections into rectangles

**Yusuke Saito · 14 December 2026 · AI-assisted with OpenAI Codex · Unrefereed**

[Verification runs](https://github.com/retortpasta/regular-octagon-three-piece-dissection/actions) · [Research index](https://github.com/retortpasta/integer-sequence-proofs/blob/main/SEVEN.md) · [Original question](https://arxiv.org/abs/2309.14866)

## 正多角形を長方形に組み替える

**正六角形は、曲線で切っても最小3片。** 正五角形以上の正多角形が2片で長方形にならないことを、ピースの境界の形に依存せずに示します。Kish の先行研究は多角形片の場合を証明しています。下の図では A を固定し、B と C をそれぞれ左下と左上に平行移動します。

![A regular hexagon and the rectangle obtained by translating its upper and lower caps](hexagon.svg)

**正八角形の最小数は、一般には3片か4片かが残ります。** 以下は各ピースが正の面積とつながった内部を持ち、境界が互いに交わらない単純な多角形の閉曲線からなる場合の必要条件です。裏返しを許し、長方形の縦横比は自由です。

- 凹頂点は3片で合計 **15個以上**、頂点全体では **42個以上** 必要です。各片の頂点は配置を変えても1回だけ数え、一直線上の分割点は数えません。[計算と証明](frontier.md)
- 3片が集まる点が、正八角形と長方形の **両方の内部** に必要です。外周に達する切れ目は、正八角形では **頂点だけ**、長方形では **辺の途中だけ** に限られます。これらの条件は、切れ目が何回折れ曲がっても変わりません。[外周に関する結論](barrier.md#consequences-for-both-outer-boundaries)

長方形側に残る三重点の組み合わせは次の3種類です。T字では1片の角が180度、Y字では3片の角が90度・135度・135度です。正八角形側の「凹」は1片の角が225度の三重点を表します。

| 長方形の内部 | 正八角形の内部 | 頂点の合計 |
|---|---|---:|
| T字が1点 | 凹が1点または2点 | 偶数で42以上 |
| Y字が1点 | T字が1点、凹が0点または1点 | 奇数で43以上 |
| T字とY字が各1点 | T字が1点、凹が0点または1点 | 奇数で43以上 |

Y字が1点だけなら、正八角形の一辺を1としたとき、長方形の切れ目のない辺の長さは $2$ または $(\sqrt{9+8\sqrt2}-1)/2$ の [2通り](coincidence.md) に限られます。どの行についても、3片の具体例は得られていません。

前版の三重点の証明で、折れた後の向きを2か所取り違えていました。該当部分を、長方形の対角線が正八角形の直径を超えることを使う証明に差し替えました。[修正の詳細](junction.md#revision-and-sources)

凸なピースなら下図の4片が最小です。

![Four convex polygons forming an octagon and a rectangle](figure.png)

## Results

| Question | Result and scope | Note | Source |
|---|---|---|---|
| Can two pieces suffice? | No for any regular polygon with at least five sides. The proof allows arbitrary sets under the partition conventions of the paper. Three translations are also impossible except for the hexagon in this range. | [Area and motion](motions.md) · [PDF](paper/motions.pdf) | [TeX](paper/motions.tex) |
| How many reflex corners would three pieces need for an octagon? | At least fifteen in total. The first two papers cover 0–8 and 9–11. The next row completes the bound. | [Classification](reflex.md) · [PDF](paper/reflex.pdf) · [Extension](extension.md) · [PDF](paper/extension.pdf) | [I](paper/reflex.tex) · [II](paper/extension.tex) |
| What about 12–14 reflex corners? | All 4,727 correspondences surviving the angle tests fail a length or closure test. Thus there must be at least 42 corners overall. | [Finite search](frontier.md) · [PDF](paper/frontier.pdf) | [TeX](paper/frontier.tex) |
| Can both layouts avoid three-way junctions? | No under the same polygonal assumptions, with no limit on bends. | [Junction proof](junction.md) · [PDF](paper/junction.pdf) | [TeX](paper/junction.tex) |
| Must there be a junction with a straight sector? | Yes, in at least one layout. No limit on the number of bends. | [Straight sectors](noflat.md) · [PDF](paper/noflat.pdf) | [TeX](paper/noflat.tex) |
| What if the octagon has no interior junction? | The first reduction rules out a single rectangle T. The proof for both layouts below eliminates the remaining cases. | [Single T](single.md) · [PDF](paper/single.pdf) | [TeX](paper/single.tex) |
| What if one piece is enclosed in the rectangle? | The two unsplit sides have length $1<U<1+\sqrt2$ in octagon side units. With two T's the bars lie on distinct straight portions and have length $U$. | [Enclosed piece](lens.md) · [PDF](paper/lens.pdf) | [TeX](paper/lens.tex) |
| What if the octagon has a T and the only rectangle junction has three convex sectors? | The T divides a side into two parts, one unit long. The whole side has the length of the unique unsplit rectangle side. | [Unit segment](oneleg.md) · [PDF](paper/oneleg.pdf) | [TeX](paper/oneleg.tex) |
| Can the two outer pieces of a rectangle with two T's fit into the octagon? | Only two ranges for $U$ survive the initial frame test, which allows any orientation. | [Frame test](broad.md) · [PDF](paper/broad.pdf) | [TeX](paper/broad.tex) |
| What if both layouts enclose a piece and the octagon splits are at vertices? | A common piece covers three whole octagon edges. Another carries five and lies strictly inside the rectangle. | [Common arc](common.md) · [PDF](paper/common.pdf) | [TeX](paper/common.tex) |
| Is a junction necessary in each layout? | Yes. A rectangle with a T and an all-convex junction also forces an octagon T. | [Both layouts](necessity.md) · [PDF](paper/necessity.pdf) | [TeX](paper/necessity.tex) |
| Could the rectangle have two T's? | No. The proof includes a second argument for the case of no octagon junction. | [Two T's](pair.md) · [PDF](paper/pair.pdf) | [TeX](paper/pair.tex) |
| What if both rectangle junctions have three strictly convex sectors? | The first argument forces two octagon T's. The second rules them out by placing the five-edge arc and counting adjacent side lengths. | [One octagon T](six.md) · [PDF](paper/six.pdf) · [Two octagon T's](barrier.md) · [PDF](paper/barrier.pdf) | [I](paper/six.tex) · [II](paper/barrier.tex) |
| What dimensions survive a single all-convex junction? | At most two choices remain. The first note reduces to four, then the second removes the square and one other rectangle. | [First reduction](reduce.md) · [PDF](paper/reduce.pdf) · [Two cases](coincidence.md) · [PDF](paper/coincidence.pdf) | [I](paper/reduce.tex) · [II](paper/coincidence.tex) |
| What arithmetic restrictions survive reflections? | The real field generated by the normalized orthogonal matrices contains $\sqrt2$. For direct motions the complex field of relative rotation factors contains both $i$ and $\sqrt2$. | [Coordinate field](field.md) · [PDF](paper/field.pdf) | [TeX](paper/field.tex) |
| Which rotations could work? | For three orientation-preserving motions of polygonal pieces, a finite group of relative rotations must have order divisible by eight. | [Rotation obstruction](rotations.md) · [PDF](paper/rotations.pdf) | [TeX](paper/rotations.tex) |
| How many convex pieces suffice for an octagon? | Four are necessary and sufficient. Coordinates and the exact verifier give the upper bound. | [Convex case](research.md) · [PDF](paper/main.pdf) | [TeX](paper/main.tex) |

The three-piece results above assume positive-area pieces with connected polygonal interiors and disjoint simple boundary cycles unless otherwise specified. Reflections are allowed unless a direct-motion hypothesis is stated. A T means that one sector at an interior junction of three pieces is straight. The two other sectors need not be equal. The aspect ratio is free. These notes address one dissection problem, [OEIS A362939](https://oeis.org/A362939). The [polygonal two-piece theorem of Kish](https://hexagonmath.org/pdf/2611.01467v1) and the constructions of Sloane and Theobald are prior results. The extension to arbitrary closed tilings uses area distributions and pointwise cancellations. The general three-piece question for the octagon is open in the sources checked.

## What remains

Every cut reaching the outer boundary ends at a vertex of the octagon and in the interior of a side of the rectangle, in their respective layouts. The [final classification](barrier.md#consequences-for-both-outer-boundaries) leaves three types of rectangle data. Write Y for a junction with angles 90, 135 and 135 degrees. The signed count $p$ is the number of 135-degree corners minus the number of 225-degree corners. With $r$ reflex corners, the total number of corners is $8+p+2r$.

| Rectangle junctions | Octagon junctions | $p$ |
|---|---|---:|
| One T | One or two reflex junctions | 4 |
| One Y | One T, possibly also one reflex junction | 5 |
| One T and one Y | One T, possibly also one reflex junction | 5 |

For a single Y, normalize the octagon side to one and put $A=2+2\sqrt2$. The unique unsplit rectangle side has length in
$$
\left\{2,\ (\sqrt{1+4A}-1)/2\right\}.
$$
None of these necessary conditions establishes existence. The finite search through fourteen uses the earlier geometric restrictions without relying on the full classification above.

The [revised junction argument](junction.md#revision-and-sources) replaces two erroneous directions in the earlier local case analysis with a diagonal bound. The later proofs use the corrected argument or derive the side rules directly.

## Reproduction

Use Python 3.11 or later and a C++17 compiler with OpenMP for the parallel search. Run from the repository root.

```sh
python3 -I -B verify.py
python3 -I -B hexagon.py
python3 -I -B arms.py
python3 -B rectarms.py
python3 -I -B turn_words.py
g++ -std=c++17 -O3 -Wall -Wextra check.cpp -o check
./check > replay.txt
diff -u counts.txt replay.txt
./check 0 8 0 > expanded-replay.txt
diff -u expanded.txt expanded-replay.txt
g++ -std=c++17 -O3 -Wall -Wextra -fopenmp -DTRACE_BASIS extend.cpp -o extend
OMP_NUM_THREADS=2 ./extend 0 8 > earlier.txt
diff -u counts.txt earlier.txt
OMP_NUM_THREADS=2 ./extend 9 11 > later.txt
diff -u extension.txt later.txt
g++ -std=c++17 -O3 -Wall -Wextra -fopenmp frontier.cpp -o frontier
OMP_NUM_THREADS=3 ./frontier 12 14 > frontier-replay.txt
diff -u frontier.txt frontier-replay.txt
for name in broad cap; do
  g++ -std=c++17 -O3 -Wall -Wextra -fsanitize=undefined -fno-sanitize-recover=all "$name.cpp" -o "$name"
  "./$name" > "$name-replay.txt"
  diff -u "$name.txt" "$name-replay.txt"
done
g++ -std=c++17 -O3 -Wall -Wextra -ftrapv ystar.cpp -o ystar
./ystar > ystar-replay.txt
diff -u ystar.txt ystar-replay.txt
```

- `verify.py` replays the original convex-case proof and the four-piece certificate.
- `hexagon.py` checks the three-piece construction exactly. Add `--draw` to regenerate the illustration.
- `arms.py` and `rectarms.py` check local intersections in the final case of [the single-T proof](single.md) with exact quadratic arithmetic. The historical `chains.py` only replays a superseded contact table.
- `extend.cpp` revisits the previous counts, then checks 9, 10 and 11 reflex corners. The optional trace prints the exact basis vectors for the two matches of nullity two. See [the output](extension.txt) and [proof of the tests](extension.md).
- [The independent turn-word test](turn_words.md) uses the local angle classification and a rational denominator bound. It excludes up to three reflex corners and includes a positive control at four.
- `check.cpp` exhausts the range 0 through 8. Its second invocation removes the local angle filters on polygonal disks. The two runs have different search sizes. Their last six columns agree. No real-valued angle grid is assumed by the C++ program.
- [frontier.cpp](frontier.cpp) exhausts the next three reflex counts. See the [table](frontier.txt).
- [broad.cpp](broad.cpp) checks the frame bounds. [cap.cpp](cap.cpp) tests the two-edge arc in the proof for both layouts. [ystar.cpp](ystar.cpp) checks the configuration used in the dimension test. The three verifiers use integer bounds.

The computations check the stated finite arguments and constructions. The area and field arguments are mathematical proofs for human review. There is no claim of formal verification or precedence.

Rebuild each PDF with XeLaTeX and the Latin Modern fonts.

```sh
for name in main motions reflex rotations junction extension noflat single lens oneleg field frontier broad common necessity pair six barrier reduce coincidence; do
  xelatex -halt-on-error -output-directory=paper "paper/$name.tex"
  xelatex -halt-on-error -output-directory=paper "paper/$name.tex"
done
```
