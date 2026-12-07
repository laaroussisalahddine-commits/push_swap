*This activity has been created as part of the 42 curriculum by slaarous, yben-abd.*

# push_swap

## Description

**push_swap** sorts a stack of integers using the smallest possible program written in the *push_swap language*: two stacks (`a` and `b`) and eleven operations.

| Operation | Effect |
|---|---|
| `sa` / `sb` / `ss` | swap the first two elements of `a` / `b` / both |
| `pa` / `pb` | push the top of `b` onto `a` / the top of `a` onto `b` |
| `ra` / `rb` / `rr` | rotate `a` / `b` / both up (first element becomes last) |
| `rra` / `rrb` / `rrr` | reverse rotate `a` / `b` / both (last element becomes first) |

The program `push_swap` receives a list of integers (first argument = top of stack `a`) and prints, one per line on `stdout`, the operations that leave `a` sorted in ascending order with `b` empty.

The goal of the activity is to discover **algorithmic complexity in a concrete way**: the cost of an algorithm is measured here as the **number of operations printed**, not as CPU time. To do that, the program embeds **four strategies** in a single binary and can pick one at runtime:

| Selector | Strategy | Complexity (in printed operations) |
|---|---|---|
| `--simple` | selection sort adaptation | O(n²) |
| `--medium` | chunk (window) sort | O(n√n) |
| `--complex` | binary LSD radix sort | O(n log n) |
| `--adaptive` (default) | chooses one of the three from the measured **disorder** | depends on the regime |

A **bonus** `checker` program is also provided: it executes a list of operations read from `stdin` on a given stack and answers `OK` or `KO`.

## Instructions

### Compilation

```sh
make          # builds ./push_swap   (cc -Wall -Wextra -Werror, no relink)
make bonus    # builds ./checker
make clean    # removes object files
make fclean   # removes object files and binaries
make re       # fclean + all
```

### Usage

```sh
./push_swap [strategy] [--bench] <integers...>
```

* Integers can be given as separate arguments or inside one quoted argument: `./push_swap "3 2 1"`.
* Strategy selectors (`--simple`, `--medium`, `--complex`, `--adaptive`) and `--bench` can appear anywhere in the argument list. Without a selector the program uses `--adaptive`. `--adaptive` has priority if several selectors are given; combining two of `--simple`, `--medium`, `--complex` is an error.
* No arguments: nothing is printed and the prompt is returned.
* Already sorted input (including a single number): nothing is printed.
* Errors (non-integer argument, value outside the `int` range, duplicate, unknown flag, empty argument) print `Error` followed by a newline on **stderr** and exit with status 1. All memory is freed on every exit path.

```sh
$ ./push_swap 2 1 3 6 5 8
$ ./push_swap --simple 5 4 3 2 1
$ ARG="4 67 3 87 23"; ./push_swap --complex $ARG | ./checker $ARG
OK
$ ARG=$(shuf -i 0-9999 -n 500 | tr '\n' ' '); ./push_swap $ARG | wc -l
$ ./push_swap --adaptive 0 one 2 3
Error
```

### Benchmark mode

`--bench` prints, on **stderr** and only when the flag is present: the disorder (percentage with two decimals), the strategy used and its complexity class, the total number of operations, and the count of each of the eleven operations. The operation stream on `stdout` is not modified.

```sh
$ ./push_swap --bench 5 4 3 2 1 > /dev/null
[bench] disorder: 100.00%
[bench] strategy: Adaptive / O(n log n)
[bench] total_ops: 8
[bench] sa: 1 sb: 0 ss: 0 pa: 2 pb: 2
[bench] ra: 1 rb: 0 rr: 0 rra: 2 rrb: 0 rrr: 0
```

In adaptive mode the line shows both the mode and the method it selected (`Adaptive / O(n^2)`, `Adaptive / O(n√n)` or `Adaptive / O(n log n)`).

### Checker (bonus)

```sh
$ ./checker 3 2 1 0
rra
pb
sa
rra
pa
OK
```

Operations are read from `stdin` (one per line, end the input with `Ctrl+D`) and executed on the stack given as argument. It prints `OK` if `a` is sorted and `b` is empty, `KO` otherwise, and `Error` on `stderr` for invalid arguments or invalid / badly formatted instructions (unknown instruction, leading or trailing spaces, missing newline). With no argument it displays nothing.

## Algorithms

### Data structures and common ideas

* **Stacks** are singly linked lists of `t_node { content, index, next }`. There are no global variables; all state (stacks, selected strategy, disorder, operation counters, flags) lives in one `t_data` structure passed to every function.
* **Every operation** is a function that applies the move, prints it, and increments its counter, so `--bench` counts exactly what is printed. A single-stack operation that would do nothing (for example `pa` with an empty `b`) is not printed.
* **Index normalization.** Before sorting, each value is replaced by its **rank** (0 = smallest, n-1 = largest) in the `index` field. All strategies work on ranks, which removes negative numbers and gaps and makes bit-based and window-based logic possible.
* **Disorder metric.** `disorder = mistakes / total_pairs`, where a mistake is a pair `i < j` with `a[i] > a[j]` (an inversion). It is 0 for a sorted stack and 1 for a reversed one, and about 0.5 for a random one. It is computed on the initial stack, before any move (and is 0 when there are fewer than two numbers).
* **How complexity is measured.** Complexity is expressed in the number of **printed operations**. Helper functions such as `find_pos` or `ft_lstsize` walk the lists and cost CPU time, but they print nothing and therefore do not change the complexity class claimed here.

### Simple strategy: selection sort, O(n²) (`simple_sort.c`)

**How it works.** Repeatedly look for the smallest remaining rank in `a`, bring it to the top with `ra`, push it to `b` with `pb`. When `a` is empty, push everything back with `pa`. Because elements are pushed in increasing order and `pa` reverses them, `a` ends up sorted. Only `ra` is used for rotating.

**Why O(n²).** The outer loop runs n times. Bringing the minimum to the top costs at most (current size of `a`) - 1 rotations, so the total is at most (n-1) + (n-2) + ... + 0 = n(n-1)/2 `ra`, plus n `pb` and n `pa`. A reversed input reaches this worst case exactly (`5 4 3 2 1` costs 10 `ra` + 5 `pb` + 5 `pa` = 20 operations). On random input the minimum is on average halfway down, giving about n²/4 operations.

**Why we chose it.** It is the simplest correct baseline and it is the reference point for the other strategies. Space: no structure besides `a` and `b`, so O(1) extra.

### Medium strategy: chunk (sliding window) sort, O(n√n) (`medium_sort.c`)

**How it works.** The window size is `chunk = ⌈√n⌉`.

1. **a to b.** Scan `a` for an element whose rank is below the window limit, rotate it to the top by the shortest direction (`ra` or `rra`), push it with `pb`, and move the window limit up by one. This keeps exactly about √n eligible elements at any time, so `b` is filled in roughly increasing order.
2. **b to a.** Repeatedly find the largest rank still in `b`, bring it to the top of `b` by the shortest direction (`rb` or `rrb`) and push it with `pa`.

**Why O(n√n).** In phase 1 there are about √n eligible elements spread among the remaining ones, so the nearest one is on average n/√n = √n rotations away; this is repeated n times: n√n. In phase 2, `b` was built in roughly increasing order, so the current maximum is always close to the top (or to the bottom after some rotations), again about √n rotations per element: n√n. Total: 2n√n + 2n = O(n√n). This is an *expected-case* argument for random-like input (the one used by the benchmarks), we did not prove a worst case for specially crafted inputs. The window size √n balances the two phases. Space: O(1) extra.

### Complex strategy: binary LSD radix sort, O(n log n) (`complex_sort.c`)

**How it works.** For each bit `i` of the ranks, from the least significant to the most significant, look at the n elements of `a` once: if bit `i` of the rank of the top element is 1, rotate it (`ra`), otherwise push it to `b` (`pb`). Then push everything from `b` back with `pa`. After the pass for bit `i`, the list is sorted by its `i+1` lowest bits; because each pass is **stable** (the pushes to `b` and the pushes back reverse the order twice), the order established by previous bits is preserved. After the last bit the stack is sorted. Sizes 3 and 5 use dedicated hard-coded sorts.

**Why O(n log n).** A pass prints exactly n operations (`ra` or `pb`) plus at most n `pa`, so at most 2n. The number of passes is the number of bits of the largest rank (n-1), that is ⌈log₂ n⌉. Total at most 2n⌈log₂ n⌉ = O(n log n). The count depends only on n, not on the order of the input (6784 operations for any 500 numbers). Space: O(1) extra.

### Adaptive strategy (`adaptive_sort.c`)

The adaptive strategy measures the disorder of the initial stack and selects a method:

| Disorder | Method | Bound in the push_swap model |
|---|---|---|
| `< 0.2` (low) | Simple (selection) | O(n²) |
| `0.2 <= d < 0.5` (medium) | Medium (chunks) | O(n√n) |
| `>= 0.5` (high) | Complex (radix) | O(n log n) |

**Thresholds.** The values 0.2 and 0.5 are imposed by the subject; the boundary values belong to the higher regime (`0.2 <= d < 0.5`, `d >= 0.5`). A random list has a disorder of about 0.5, so random input is handled by the medium or the complex method depending on the draw, which is where the benchmark targets are measured.

**Rationale per regime.**

* *High disorder (>= 0.5):* radix sort cost does not depend on the input order and has the best asymptotic bound, so it is the safe choice when the input is far from sorted.
* *Medium disorder:* the chunk method needs far fewer operations than the simple one on partially ordered data while staying below the O(n log n)-class passes for moderate n.
* *Low disorder (< 0.2):* the subject asks for an O(n²) method; we use the selection-based Simple strategy, which always satisfies that bound.

**Limitation (measured).** The simple strategy does not exploit existing order: it scans for each minimum regardless of how sorted the input already is. On 100 numbers with a few elements out of place we measured (operations):

| Disorder | Simple | Medium | Complex |
|---|---|---|---|
| 0.002 | 606 | 214 | 1084 |
| 0.030 | 1365 | 348 | 1084 |
| 0.151 | 2010 | 544 | 1084 |
| 0.444 | 2549 | 721 | 1084 |

So in the low regime the O(n²) bound is respected, but a method that leaves already-ordered elements alone (an insertion-style approach) would use fewer operations; this is the main possible improvement of the adaptive mode.

**Complexity of the adaptive mode.** It is the complexity of the method it selects: O(n²) below 0.2, O(n√n) from 0.2 to 0.5, O(n log n) from 0.5. Computing the disorder is O(n²) *CPU* time but prints nothing, so it adds no operations. Space is O(n) (one node per element, each storing its content and rank) and no auxiliary structure beyond the two stacks.

### Small inputs: sizes 3 and 5 (all strategies)
 
**What we do.** At the entry of each strategy (`simple`, `medium`, `complex`), if the stack has exactly 3 elements we call `sort_three`, and if it has exactly 5 elements we call `sort_five`. These are short, fixed sequences of operations (for 5 elements: push the two smallest ranks to `b`, sort the remaining three, push back). In every other case the strategy runs normally. Adaptive mode needs no special code: it selects a strategy, and the strategy applies this rule.
 
**Why we do it.** The general algorithms are designed for large n. On 3 or 5 elements their fixed overhead is larger than a direct solution: radix sort always performs one full pass per bit, and the chunk window and the minimum search do work that a hand-written sequence avoids. For 3 and 5 elements there are only 3! = 6 and 5! = 120 possible orders, so a direct solution is simple and gives a very small number of operations.
 
**Does it break the complexity claimed for each strategy?** No, for three reasons.
 
1. *Big-O describes growth when n grows.* The two special branches run only when n is exactly 3 or exactly 5. For every other n (in particular for all large n, where the complexity matters) the branch is not taken and the strategy runs unchanged, so its bound is exactly the one proved above: O(n²), O(n√n) or O(n log n).
2. *The special branches cost O(1) operations.* With 3 or 5 elements there is a finite number of possible inputs, and `sort_three` and `sort_five` use a bounded number of operations on each, so the maximum is a constant that does not depend on n. A constant is below every target of the subject (n², n√n and n log n are all at least 1 for n >= 1), so the targets are respected for these sizes too.
3. *Finitely many exceptions never change a complexity class.* An upper bound `T(n) <= c * f(n)` only has to hold for n larger than some `n0`; here the special cases are n = 3 and n = 5, and anything that happens at those finite values can be absorbed in the constant `c` or in `n0`.
 
**Space.** O(1) extra: `sort_five` uses stack `b` for at most two elements and no other structure, in line with the rest of the program (the two stacks are the only data).
 
**Effect on the adaptive design.** The thresholds (0.2 and 0.5) and the choice of method per regime are unchanged; they matter for sizes other than 3 and 5. For sizes 3 and 5 all regimes give the same result, because each method delegates to the same routine. This also matches the evaluation expectations for small inputs (a handful of operations for 3 numbers, a few more for 5).
 

### Benchmark results

Measured with our `checker` (`OK` on every run) on random inputs, default (adaptive) mode:

| Input | Runs | Min | Average | Max | Pass | Good | Excellent |
|---|---|---|---|---|---|---|---|
| 100 numbers | 50 | 671 | 907 | 1084 | < 2000 | < 1500 | < 700 |
| 500 numbers | 20 | 6784 | 7119 | 7543 | < 12000 | < 8000 | < 5500 |

Forced strategies on 100 numbers: simple about 2655 on average, medium about 732, complex 1084. On 500 numbers: simple about 62000 (expected for O(n²), it is not meant for large inputs), medium about 7290, complex 6784.

## Contributions

* **yben-abd**: the medium (chunk) strategy, the disorder metric, and the adaptive strategy.
* **slaarous**: argument parsing and validation, the benchmark mode (`--bench`), the complex (radix) strategy, and the helper functions.
* **Together**: the stack operations (`sa`, `sb`, `ss`, `pa`, `pb`, `ra`, `rb`, `rr`, `rra`, `rrb`, `rrr`), the simple (selection) strategy, the bonus `checker` program and the shared utilities (`src/utils`: linked-list functions and other common helpers).
 
Both learners reviewed and tested each other's code and can explain every part of the project.

## Resources

### References

* Big-O notation: <https://en.wikipedia.org/wiki/Big_O_notation>
* Selection sort: <https://en.wikipedia.org/wiki/Selection_sort>
* Radix sort (LSD): <https://en.wikipedia.org/wiki/Radix_sort>
* Inversions in a sequence (basis of the disorder metric): <https://en.wikipedia.org/wiki/Inversion_(discrete_mathematics)>
* GNU Make manual: <https://www.gnu.org/software/make/manual/>
* Valgrind quick start: <https://valgrind.org/docs/manual/quick-start.html>
* The push_swap subject (version 1.2) and the 42 Norm.

### Use of AI

AI was used as a learning and verification tool, never as a substitute for understanding. Every suggestion was reviewed, tested, and discussed between both learners; we can explain and modify every part of the code.

* **Understanding concepts:** step-by-step explanations of the chunk method and of radix sort, and of how to compute and justify the complexity of each strategy in the push_swap model.
* **Learning aids:** a small simulator to visualize the medium algorithm and guidance on how to structure the `checker` bonus.
