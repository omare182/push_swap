*This project has been created as part of the 42 curriculum by aziati, omel-kas.*

# push_swap

## Description

Push_swap sorts a sequence of distinct signed integers using only two stacks,
`a` and `b`, and a restricted set of eleven operations. The input starts in
stack `a` (the first number is at the top) and `b` is empty. The program
prints a sequence of operations that leaves `a` sorted in ascending order and
`b` empty.

This project focuses on algorithmic complexity in the **Push_swap operation
model**. Rather than using a classical array sort, the program generates stack
instructions and supports four runtime-selectable strategies. The default
strategy chooses an algorithm according to the initial disorder of the input.

The bonus program, `checker`, independently executes instructions from
standard input and reports whether they sort the given stack.

## Instructions

### Build

A C compiler (`cc`) and `make` are required. No external library is needed.

```sh
make             # builds push_swap
make bonus       # builds checker
make clean       # removes object files
make fclean      # removes objects and executables
make re          # rebuilds the mandatory executable
```

The Makefile builds both programs with `-Wall -Wextra -Werror` and does not
relink unchanged targets.

### Run

```sh
./push_swap 3 2 1 0
./push_swap "8 -3 2 0"
./push_swap --simple 5 4 3 2 1
./push_swap --medium 9 2 7 1 5
./push_swap --complex 4 67 3 87 23
./push_swap --adaptive 4 67 3 87 23
```

An optional strategy selector chooses the algorithm. If no selector is
provided, the adaptive strategy is used. The optional `--bench` flag can be combined with
any selector. A successful run emits only stack instructions on stdout.
Already sorted input and invocation without arguments produce no instructions.
Invalid integers, duplicates, out-of-range values and invalid flags produce
`Error` on stderr.

### Benchmark mode

```sh
./push_swap --bench --adaptive 5 4 3 2 1 > operations.txt
ARG="4 67 3 87 23"
./push_swap --bench $ARG 2> bench.txt | ./checker $ARG
```

Benchmark output is written exclusively to stderr: initial disorder percentage
(two decimal places), total operation count, and counts for each of the eleven
operations. It reports the selected strategy and complexity class when a
strategy is chosen. Sorting output remains on stdout.

### Bonus checker

```sh
make bonus
ARG="3 2 1 0"
./push_swap $ARG | ./checker $ARG
printf 'sa\npb\n' | ./checker 3 2 1
```

The checker prints `OK` when A is sorted and B is empty, `KO` for a valid
instruction sequence that does not achieve that result, or `Error` to stderr
for invalid arguments or instructions. An invocation without arguments is
silent.

### Stack operations

| Instruction | Meaning |
| --- | --- |
| `sa`, `sb`, `ss` | Swap the top two elements of A, B, or both. |
| `pa`, `pb` | Push the top of the other stack onto A or B. |
| `ra`, `rb`, `rr` | Rotate A, B, or both; the top becomes the bottom. |
| `rra`, `rrb`, `rrr` | Reverse-rotate A, B, or both; the bottom becomes the top. |

## Algorithms and complexity

### Representation, ranks and disorder

Stacks are singly linked lists. Each mandatory node stores the original value,
its rank (an integer from 0 to n − 1), and a pointer to the next node. Ranking
preserves numeric order while simplifying chunk partitioning and radix passes,
including for negative values and the full signed int range.

Before emitting any instruction, the program computes the disorder:

```text
disorder = number of inverted pairs / number of all distinct position pairs
         = inversions / (n(n-1)/2)
```

A pair is inverted if an earlier element is larger than a later one. A sorted
stack has disorder 0, a reverse-sorted stack has disorder 1, and a stack with
fewer than two elements has disorder 0.

### Simple strategy: minimum extraction (selection sort) — O(n²) operations

The simple algorithm extracts the smallest remaining rank from stack A.
It rotates A forward until the next minimum reaches the top, pushes that
element to B, and repeats for the next rank. B then contains the ranks in
descending order. Pushing all elements back to A produces ascending order.

When m elements remain, reaching the minimum requires at most m − 1
rotations and one push. Summing over all decreasing stack sizes, plus
the final return pushes, gives an O(n²) emitted-operation upper bound.

### Medium strategy: square-root chunks — O(n√n) operations

Ranks are partitioned into chunks of size k = ceil(√n). The program rotates
A until a rank in the current range reaches the top, then pushes it to B.
When a chunk is exhausted, it advances to the next range. This groups ranks
by range in B. It restores A by extracting the maximum remaining rank,
choosing the shorter rotation direction in B.

There are O(n/k) chunks. Each chunk requires at most one circular traversal
of the remaining A, so moving to B costs O(n²/k) rotations plus O(n) pushes.
While restoring A, ranks in the current highest chunk remain adjacent in
the circular order of B; extracting each maximum needs at most O(k)
rotations before the next push. The return phase therefore costs O(nk).
With k = ceil(√n), O(n²/k + nk) becomes O(n√n).

### Complex strategy: binary LSD radix — O(n log n) operations

The complex algorithm sorts rank bits from the least significant bit to
the most significant. On each pass it processes the n elements in A:
ranks with bit zero are pushed to B and ranks with bit one are rotated
in A. Pushing all zero-bit elements back preserves their relative order,
producing a stable partition for that bit. After all bits are processed,
the ranks in A are sorted.

Each bit pass uses at most n processing operations and n return pushes.
The largest rank is n − 1 and has at most ceil(log₂ n) bits, giving an
upper bound of 2n ceil(log₂ n), or O(n log n) emitted operations.

### Adaptive strategy

The selected method depends on the initial disorder, using the thresholds
specified in subject version 1.3:

| Initial disorder | Selected method | Operation bound |
| --- | --- | --- |
| 0 ≤ d < 0.2 | Simple / minimum extraction | O(n²) |
| 0.2 ≤ d < 0.5 | Medium / chunks | O(n√n) |
| 0.5 ≤ d ≤ 1 | Complex / radix | O(n log n) |

Low disorder selects the baseline simple method. Medium disorder
benefits from grouping ranks into bounded ranges, and high disorder benefits
from radix's predictable number of passes. When d = 0, no moves are needed.
The medium strategy uses dedicated three- and four/five-element sorting, and the complex strategy uses dedicated three- and five-element sorting. These constant-size cases do not change the asymptotic bounds above.

### Space and actual C execution time

The stacks jointly contain n nodes; pushes move existing nodes instead of
allocating new ones. Sorting uses O(1) auxiliary state beyond the O(n) node
storage. Parsing has temporary strings proportional to input length. The
bonus checker reads instructions with its get_next_line implementation.

The bounds above count **emitted stack instructions**, as required by the
subject. They do not claim that every instruction costs constant C time:
a linked-list rotation or a search can traverse O(n) nodes. Duplicate
checking, rank assignment and disorder measurement also perform quadratic
comparisons before sorting. None of that preprocessing emits stack moves.

## Testing

```sh
norminette
make && make bonus
ARG=$(shuf -i 1-1000 -n 500)
./push_swap $ARG | ./checker $ARG
./push_swap $ARG | wc -l
valgrind --leak-check=full --show-leak-kinds=all ./push_swap 3 2 1
printf 'bad\nsa\n' | valgrind --leak-check=full --show-leak-kinds=all ./checker 1 2
```

Test boundary integers, duplicates, malformed arguments and instructions,
empty input, sorted input, all small permutations, and random/low-disorder
inputs. Use the school's independent checker and compare reported benchmark
counts and disorder with the actual instruction stream.

The subject's benchmark targets are at most 5 operations for 3 random
numbers, at most 15 for 5, fewer than 2,000 for 100 and fewer than 12,000
for 500 to pass. The better-performance targets are stricter; they are
not guaranteed for every input by an asymptotic complexity bound.

## Contributors

The following contributions are reflected in the repository's commit history:

- **aziati (Anass Ziati):** argument parsing and validation, benchmark
  counters/reporting, disorder calculation, small-stack sorting, checker
  parsing and integration, and iterative correctness/Norminette fixes.
- **omel-kas (Omar El Kasmi):** stack operations, rank assignment, selection,
  chunk and radix algorithms, adaptive dispatcher, checker operations and
  iterative integration/correctness fixes.

Both learners contributed to integration and debugging. Both should be able
to explain every part of the implementation during the defense.

## Resources

- [42 Norminette and the Norm](https://github.com/42School/norminette)
- Push_swap subject, version 1.3 (42 curriculum).
- [NIST Dictionary of Algorithms and Data Structures: selection sort](https://xlinux.nist.gov/dads/HTML/selectionSort.html)
- [NIST Dictionary of Algorithms and Data Structures: radix sort](https://xlinux.nist.gov/dads/HTML/radixsort.html)
- [Valgrind Memcheck manual](https://valgrind.org/docs/manual/mc-manual.html)
- [Community push_swap tester (42 Porto)](https://github.com/mdfpva/push_swap_tester)
- [Strategy-aware ft_ps_tester](https://github.com/italoalmeida0/ft_ps_tester)

### AI usage

ChatGPT was used for explanations of the operation-complexity model, for
auditing the original code using Norminette, compiler warnings, independent
sorting tests, memory checks and benchmark tests, and for drafting this README.
AI was also used to rename the bonus source files to follow the subject's
`_bonus.c` requirement and update the corresponding Makefile paths. The
original sorting algorithms, checker, and parsing logic are preserved. AI
also assisted with a targeted GNL stash cleanup on invalid checker instructions. Both
learners should review this documentation and understand the implementation
before submitting.
