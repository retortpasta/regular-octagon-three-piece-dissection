# Regular polygon dissections into rectangles

**Yusuke Saito · 14 December 2026 · AI-assisted with OpenAI Codex · Unrefereed**

[Verification runs](https://github.com/retortpasta/regular-octagon-three-piece-dissection/actions) · [Research index](https://github.com/retortpasta/integer-sequence-proofs/blob/main/SEVEN.md) · [Original question](https://arxiv.org/abs/2309.14866)

## 正八角形から長方形へ

**最小4片という未査読の証明案です。** 3片では組み替えられないことを、切れ目の折れ曲がりの数に上限を設けずに論じます。4片の構成は既知です。

[統合論文 PDF](paper/four.pdf) · [論文のソース](paper/four.tex) · [原問題と4片の構成](https://arxiv.org/abs/2309.14866) · [Kish による2片の排除](https://hexagonmath.org/pdf/2611.01467v1)

各片は空でない連結な内部の閉包で、境界は有限本の線分に含まれるとします。裏返しを許し、長方形の縦横比は自由です。内部が分離した片（点だけでつながる片を含む）と曲線を含む切り方は今回の下限の対象外です。

**付録で条件を緩めました。** 各片の内部がつながっていれば、境界が自分自身に触れることも許せます。自己接触は穴を生みます。穴を埋める片は組み替えの前後で入れ替わっても合同なので、周囲の片とまとめて片数を減らせます。詳しくは [付録A](paper/four.pdf#page=63) を参照してください。

![Four convex polygons forming an octagon and a rectangle](figure.png)

### 最後に残った3種類の配置

三重点とは3片が内部で出会う点です。長方形では、1片の角が180度になるものをT字、3片の角が90度・135度・135度になるものをY字と呼びます。

| 長方形の三重点 | 排除の理由 | 詳細 |
|---|---|---|
| Y字が1点 | 最後の辺長2候補を排除。片方では3本の切れ目が同じ45度の角に集まり、対応する辺が2本しかない。 | [証明](soley.md) · [PDF](paper/soley.pdf) |
| T字が1点 | 外周の辺長と、切れ目が最初に曲がる方向を追うと、必要な線分同士がぶつかる。 | [証明](solet.md) · [PDF](paper/solet.pdf) |
| T字とY字が各1点 | 主要な辺長の種類を7以下に絞り、等しい辺の組み合わせを列挙。残った8パターンを直径の上限や交差で排除。 | [証明](mixed.md) · [PDF](paper/mixed.pdf) |

**検証状況**　計算に使ったプログラム、期待出力、再実行方法を公開しています。計算の再現は、幾何学の議論を含む証明全体の形式検証や第三者による査読を意味しません。旧版の途中経過は下記に残しています。

## 正六角形と他の正多角形

**正六角形は、曲線で切っても最小3片。** 正五角形以上の正多角形が2片で長方形にならないことを、ピースの境界の形に依存せずに示します。Kish の先行研究は多角形片の場合を証明しています。下の図では A を固定し、B と C をそれぞれ左下と左上に平行移動します。

![A regular hexagon and the rectangle obtained by translating its upper and lower caps](hexagon.svg)

## Proposed minimum for connected polygonal pieces

The [consolidated paper](paper/four.pdf) gives a computer-assisted proof proposal that four pieces are necessary and sufficient for a regular octagon and some rectangle. Sections 1–16 treat connected interiors and disjoint simple polygonal boundary cycles. Appendix A allows boundary self-contact by reducing any bounded complementary component to a smaller dissection. Each compact piece must be the closure of its nonempty connected interior, with boundary contained in finitely many segments. Reflections are allowed. Disconnected interiors, including parts joined only at a point, and curved cuts are outside the claim. It has not been independently refereed.

The proof guide on page 2 lists the complete case split. The result uses three computational checks, [frame placement](broad.cpp), [convex junction placement](ystar.cpp), and [mixed junction length equalities](mixed.cpp). It does not use a limit on corner counts. The additional [finite search through 17 reflex corners](shards.md) checks a bounded range using earlier reductions.

| New result | Text | Paper | Source |
|---|---|---|---|
| Proposed four-piece minimum | Sections 1–16 and Appendix A | [PDF](paper/four.pdf) | [TeX](paper/four.tex) |
| One T | [Straight sector](solet.md) | [PDF](paper/solet.pdf) | [TeX](paper/solet.tex) |
| One Y | [Last two dimensions](soley.md) | [PDF](paper/soley.pdf) | [TeX](paper/soley.tex) |
| One T and one Y | [Mixed junctions](mixed.md) | [PDF](paper/mixed.pdf) | [TeX](paper/mixed.tex) |
| Separate cross-check for 15–17 reflex corners | [Search and counts](shards.md) | [PDF](paper/shards.pdf) | [TeX](paper/shards.tex) |

## Earlier results and intermediate reductions

The table records the stages of the argument. Statements about cases left open in the individual notes refer to those stages. The [revised junction note](junction.md#revision-and-sources) documents a correction to an earlier direction argument. The consolidated proof uses the direct single-T argument in Section 3.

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

The three-piece results above assume positive-area pieces with connected polygonal interiors and disjoint simple boundary cycles unless otherwise specified. Reflections are allowed unless a direct-motion hypothesis is stated. A T means that one sector at an interior junction of three pieces is straight. The two other sectors need not be equal. The aspect ratio is free. These notes address one dissection problem, [OEIS A362939](https://oeis.org/A362939). The [polygonal two-piece theorem of Kish](https://hexagonmath.org/pdf/2611.01467v1) and the constructions of Sloane and Theobald are prior results. The extension to arbitrary closed tilings uses area distributions and pointwise cancellations.

## Reproduction

Use Python 3.11 or later and a C++17 compiler with OpenMP for the parallel search. Run from the repository root.

```sh
python3 -I -B verify.py
python3 -I -B hexagon.py
python3 -I -B arms.py
python3 -B rectarms.py
python3 -B tips.py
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
g++ -std=c++17 -O2 -Wall -Wextra -ftrapv mixed.cpp -o mixed
./mixed > mixed-replay.txt
diff -u mixed.txt mixed-replay.txt
g++ -std=c++17 -O3 -Wall -Wextra -fopenmp shards.cpp -o shards
OMP_NUM_THREADS=4 ./shards 15 17 > shards-replay.txt
diff -u shards.txt shards-replay.txt
```

- `verify.py` replays the original convex-case proof and the four-piece certificate.
- `hexagon.py` checks the three-piece construction exactly. Add `--draw` to regenerate the illustration.
- `arms.py` and `rectarms.py` check local intersections in the final case of [the single-T proof](single.md) with exact quadratic arithmetic. The historical `chains.py` only replays a superseded contact table.
- `extend.cpp` revisits the previous counts, then checks 9, 10 and 11 reflex corners. The optional trace prints the exact basis vectors for the two matches of nullity two. See [the output](extension.txt) and [proof of the tests](extension.md).
- [The independent turn-word test](turn_words.md) uses the local angle classification and a rational denominator bound. It excludes up to three reflex corners and includes a positive control at four.
- `check.cpp` exhausts the range 0 through 8. Its second invocation removes the local angle filters on polygonal disks. The two runs have different search sizes. Their last six columns agree. No real-valued angle grid is assumed by the C++ program.
- [frontier.cpp](frontier.cpp) exhausts the next three reflex counts. See the [table](frontier.txt).
- [broad.cpp](broad.cpp) checks the frame bounds. [cap.cpp](cap.cpp) tests the two-edge arc in the proof for both layouts. [ystar.cpp](ystar.cpp) checks the configuration used in the dimension test. The three verifiers use integer bounds.

[tips.py](tips.py) checks 108 combinations of local continuations in the equal-portion case. [mixed.cpp](mixed.cpp) checks 14,235 initial length partitions, giving the [eight patterns](mixed.txt) used in Section 15. [shards.cpp](shards.cpp) partitions the search by piece size. Pushes replay the 15-reflex-corner row of [its output](shards.txt). Trigger the workflow manually for the full 15–17 range.

The computations check the stated finite arguments and constructions. The area and field arguments are mathematical proofs for human review. There is no claim of formal verification or precedence.

Rebuild each PDF from the repository root with XeLaTeX and the Latin Modern fonts. Keep `figure.png` in the root for the consolidated paper.

```sh
for name in main motions reflex rotations junction extension noflat single lens oneleg field frontier broad common necessity pair six barrier reduce coincidence solet soley mixed shards four; do
  xelatex -halt-on-error -output-directory=paper "paper/$name.tex"
  xelatex -halt-on-error -output-directory=paper "paper/$name.tex"
done
```
