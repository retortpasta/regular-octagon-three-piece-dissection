# Regular polygon dissections into rectangles

**Yusuke Saito · 14 December 2026 · AI-assisted with OpenAI Codex · Unrefereed**

[Verification runs](https://github.com/retortpasta/regular-octagon-three-piece-dissection/actions) · [Research index](https://github.com/retortpasta/integer-sequence-proofs/blob/main/SEVEN.md) · [Original question](https://arxiv.org/abs/2309.14866)

## 正多角形を長方形に組み替える

**正六角形は、曲線で切っても最小3片。** 正五角形以上の正多角形が2片で長方形にならないことを、ピースの境界の形に依存せずに示します。Kish の先行研究は多角形片の場合を証明しています。下の図では A を固定し、B と C をそれぞれ左下と左上に平行移動します。

![A regular hexagon and the rectangle obtained by translating its upper and lower caps](hexagon.svg)

**正八角形は、一般には3片か4片かが残ります。** 各ピースが内部のつながった多角形で、境界に自己接触がない場合、3片解には次の条件が必要です。穴がある場合やピースの裏返しも調べました。

- 3片の頂点が合計30個以上あり、そのうち内角が180度を超える頂点が9個以上ある。
- 正八角形の内部で3片が一点に集まるか、長方形の内部で3片が集まり、そのうち1片がそこで180度の角をなす。

凸なピースなら下図の4片が最小です。

![Four convex polygons forming an octagon and a rectangle](figure.png)

## Results

| Question | Result and scope | Note | Source |
|---|---|---|---|
| Can two pieces suffice? | No for any regular polygon with at least five sides. The proof allows arbitrary sets under the partition conventions of the paper. Three translations are also impossible except for the hexagon in this range. | [Area and motion](motions.md) · [PDF](paper/motions.pdf) | [TeX](paper/motions.tex) |
| How many reflex corners would three pieces need for an octagon? | At least nine in total for connected polygonal domains with disjoint simple boundary cycles. The proof permits reflections. | [Proof and search](reflex.md) · [PDF](paper/reflex.pdf) | [TeX](paper/reflex.tex) |
| Can both layouts avoid three-way junctions? | No under the same polygonal assumptions, with no limit on bends. | [Junction proof](junction.md) · [PDF](paper/junction.pdf) | [TeX](paper/junction.tex) |
| Which rotations could work? | For three orientation-preserving motions of polygonal pieces, a finite group of relative rotations must have order divisible by eight. | [Rotation obstruction](rotations.md) · [PDF](paper/rotations.pdf) | [TeX](paper/rotations.tex) |
| How many convex pieces suffice for an octagon? | Four are necessary and sufficient. Coordinates and the exact verifier give the upper bound. | [Convex case](research.md) · [PDF](paper/main.pdf) | [TeX](paper/main.tex) |

The aspect ratio is free. These notes address one dissection problem, [OEIS A362939](https://oeis.org/A362939). The [polygonal two-piece theorem of Kish](https://hexagonmath.org/pdf/2611.01467v1) and the constructions of Sloane and Theobald are prior results. The extension to arbitrary closed tilings uses area distributions and pointwise cancellations. The general three-piece question for the octagon is open in the sources checked.

## Reproduction

Use Python 3.11 or later and a C++17 compiler. Run from the repository root.

```sh
python3 -I -B verify.py
python3 -I -B hexagon.py
python3 -I -B chains.py
python3 -I -B turn_words.py
g++ -std=c++17 -O3 -Wall -Wextra check.cpp -o check
./check > replay.txt
diff -u counts.txt replay.txt
./check 0 8 0 > expanded-replay.txt
diff -u expanded.txt expanded-replay.txt
```

- `verify.py` replays the original convex-case proof and the four-piece certificate.
- `hexagon.py` checks the three-piece construction exactly. Add `--draw` to regenerate the illustration.
- `chains.py` verifies the final local intersection table of the junction proof in exact quadratic arithmetic.
- [The independent turn-word test](turn_words.md) uses the local angle classification and a rational denominator bound. It excludes up to three reflex corners and includes a positive control at four.
- `check.cpp` exhausts the range 0 through 8. Its second invocation removes the local angle filters on polygonal disks. The two runs have different search sizes. Their last six columns agree. No real-valued angle grid is assumed by the C++ program.

The computations check the stated finite arguments and constructions. The area and field arguments are mathematical proofs for human review. There is no claim of formal verification or precedence.

Rebuild each PDF with XeLaTeX and the Latin Modern fonts.

```sh
for name in main motions reflex rotations junction; do
  xelatex -halt-on-error -output-directory=paper "paper/$name.tex"
  xelatex -halt-on-error -output-directory=paper "paper/$name.tex"
done
```
