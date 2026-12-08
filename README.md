*This project has been created as part of the 42 curriculum by omel-kih, motolbix.*

# push_swap

## Description

`push_swap` is a sorting project written in C. The goal is to sort a list of unique integers using two stacks (`a` and `b`) and a limited set of operations.

At the beginning, all numbers are in stack `a` and stack `b` is empty. The first number passed as an argument is the top of stack `a`. The program analyses the input and prints a sequence of operations that sorts stack `a` in ascending order, with the smallest number at the top. The operations are printed to standard output, one per line.

The project focuses on choosing an appropriate sorting strategy, understanding algorithmic complexity, and reducing the number of operations generated.

## Instructions

### Requirements

- A C compiler (`cc`).
- `make`.
- The project libraries included in the repository: `libft` and `ft_printf`.

### Compilation

Build the mandatory program:

```sh
make
```

This creates the `push_swap` executable in the root of the repository.

Build the bonus checker:

```sh
make bonus
```

This creates the `checker` executable in the root of the repository.

Remove object files:

```sh
make clean
```

Remove object files, libraries and executables:

```sh
make fclean
```

Rebuild the mandatory program:

```sh
make re
```

### Running push_swap

The general syntax is:

```sh
./push_swap [strategy] [--bench] number1 number2 number3 ...
```

Available strategies:

- `--simple`: force the simple strategy.
- `--medium`: force the chunk-based medium strategy.
- `--complex`: force the radix-based complex strategy.
- `--adaptive`: choose a strategy according to the input disorder.
- No strategy flag: use adaptive selection by default.
- `--bench`: print benchmark information to standard error while keeping the operation stream on standard output.

Example:

```sh
./push_swap --complex 4 67 3 87 23
```

### Checking the result

The checker reads the initial numbers from its arguments and reads operations from standard input. A common way to use both programs is:

```sh
ARG="4 67 3 87 23"
./push_swap $ARG | ./checker $ARG
```

The checker prints `OK` when stack `a` is sorted and stack `b` is empty. It prints `KO` when the operations are valid but the final stacks do not satisfy those conditions. Invalid arguments or an invalid instruction produce `Error` on standard error.

### Benchmark example

```sh
ARG="4 67 3 87 23"
./push_swap --bench $ARG > operations.txt 2> benchmark.txt
./checker $ARG < operations.txt
cat benchmark.txt
```

The operations remain in `operations.txt`; benchmark details are written to `benchmark.txt`.

## Stack representation and operations

Both stacks use a circular-buffer representation. Each stack stores:

- `data`: the allocated array.
- `head`: the physical array position of the current top element.
- `size`: the number of active elements in the stack.
- `capacity`: the total number of available array slots.

A logical position `i` (where `0` is the top) is found at:

```c
(head + i) % capacity
```

This lets the program move the top pointer instead of shifting all elements in the array. Push, pop and rotations can therefore be implemented with constant-time array/index updates.

The allowed operations are:

| Operation | Description |
|---|---|
| `sa` | Swap the top two elements of stack `a`. |
| `sb` | Swap the top two elements of stack `b`. |
| `ss` | Apply `sa` and `sb` together. |
| `pa` | Push the top element of `b` onto `a`. |
| `pb` | Push the top element of `a` onto `b`. |
| `ra` | Rotate `a` upwards: its first element becomes its last. |
| `rb` | Rotate `b` upwards: its first element becomes its last. |
| `rr` | Apply `ra` and `rb` together. |
| `rra` | Reverse rotate `a`: its last element becomes its first. |
| `rrb` | Reverse rotate `b`: its last element becomes its first. |
| `rrr` | Apply `rra` and `rrb` together. |

An operation that cannot change a stack under the subject's rules must leave that stack unchanged.

## Sorting strategies

Before sorting, the program validates the input and converts each value to a rank from `0` to `n - 1`. Ranking preserves the original order: the smallest input value receives rank `0`, the next smallest receives rank `1`, and so on. Working with ranks makes the sorting strategies independent of the original integer range, including negative values.

For very small inputs, dedicated routines handle stacks of two to five elements to avoid unnecessary operations. For larger inputs, the selected strategy is used.

### 1. Simple — O(n²) Push_swap operations

The simple strategy is based on minimum extraction:

1. Find the position of the smallest value in stack `a`.
2. Rotate `a` in the shorter direction (`ra` or `rra`) until that value reaches the top.
3. Push it to stack `b` with `pb`.
4. Repeat until one element remains in `a`.
5. Move the elements back from `b` to `a` using `pa`.

Finding and bringing an element to the top can require up to a linear number of operations. Repeating this for up to `n` elements gives an upper bound of O(n²) operations.

This strategy is straightforward and provides a useful baseline for comparing the other approaches.

### 2. Medium — O(n√n) Push_swap operations

The medium strategy uses chunks (ranges of ranks). The chunk width is chosen proportionally to `√n` (in this implementation, approximately `3 × ceil(√n)`). This creates approximately O(√n) chunks.

For each chunk:

1. Look for an element in the current rank range in stack `a`.
2. Rotate `a` in the shorter direction to bring a matching element to the top.
3. Push it to `b`.
4. Depending on whether its rank is in the lower or upper part of the chunk, rotate `b` to help arrange the pushed values.
5. Continue until all elements belonging to the chunk have been sent to `b`.

After all chunks have been processed, the program repeatedly finds the largest rank in `b`, rotates it to the top using the shorter direction, and pushes it back to `a` with `pa`.

Let `m` be the chunk width. Since `m = Θ(√n)`, the number of chunks is `Θ(n / m) = Θ(√n)`. While sending one chunk, the search moves through the circular order of `a` to reach the next value in that rank range; choosing the shorter rotation does not cost more than moving forward to that value. Across one chunk, this gives an `O(n)` rotation bound, plus the pushes for its members. In `b`, the lower and upper parts of each rank range are kept in groups. The maximum is then brought to the top and pushed back; each group contains at most `O(m)` values, so restoring all `n` values is bounded by `O(nm)` operations. The total is therefore `O((n / m) × n + n × m) = O(n√n)` for `m = Θ(√n)`. The chunk approach is a compromise between the simple strategy and the radix-based strategy: it groups values into ranges instead of extracting one global minimum at a time.

### 3. Complex — O(n log n) Push_swap operations

The complex strategy is a two-stack, bitwise radix-sort adaptation.

After ranking, every value is between `0` and `n - 1`. The program determines how many bits are needed to represent the largest rank (`n - 1`). This number is `ceil(log2(n))` for `n > 1`.

For each bit position:

1. Process the elements currently in `a` once. If the current bit is `1`, rotate the element to the bottom of `a` with `ra`; if it is `0`, push it to `b` with `pb`.
2. When another bit pass remains, process the elements in `b` using the next bit. Depending on that bit, rotate an element in `b` with `rb` or bring it back to `a` with `pa`.
3. On the final pass, move the remaining elements from `b` back to `a`.

The number of bit passes is O(log n). During one pass, each element is processed a constant number of times across the two stacks, so the number of generated operations per pass is O(n). The total is therefore O(n log n) Push_swap operations.

This strategy is suitable for larger inputs because the number of passes grows logarithmically with the number of ranks.

### 4. Adaptive strategy

Adaptive mode measures the disorder of the initial stack before performing any moves. Disorder is based on inversions:

- Compare every pair of positions `i` and `j`, where `i < j`.
- A pair is a mistake when the earlier value is greater than the later value.
- Divide the number of mistakes by the total number of pairs, `n(n - 1) / 2`.

The result is between `0` and `1`: `0` means the stack is already sorted, while `1` means it is in reverse order.

The adaptive strategy chooses its internal method according to these thresholds:

| Disorder | Selected method | Push_swap operation target |
|---|---|---|
| `< 0.2` | Simple | O(n²) |
| `0.2 ≤ disorder < 0.5` | Medium | O(n√n) |
| `≥ 0.5` | Complex | O(n log n) |

The thresholds let the program use a simpler method for inputs that are already close to sorted, a chunk method for medium disorder, and radix sort for highly disordered inputs.

### Complexity notes

The complexity labels above refer to the number of Push_swap operations generated, as required by the subject. They should not be confused with the CPU time used by every preparatory step. In the current implementation, calculating disorder and converting the original values to ranks both use nested comparisons and take O(n²) CPU time. The two stacks and the temporary rank array require O(n) auxiliary space.

## Input validation and errors

The program checks that the input values are valid integers, fit in the `int` range, and contain no duplicates. Strategy flags are also checked. On invalid input, `push_swap` prints `Error` to standard error and does not print sorting operations to standard output.

## Benchmark mode

`--bench` reports information about the sorting run on standard error:

- The initial disorder as a percentage with two decimal places.
- The selected strategy and its complexity class.
- The total number of Push_swap operations.
- The count of each operation type (`sa`, `sb`, `ss`, `pa`, `pb`, `ra`, `rb`, `rr`, `rra`, `rrb`, `rrr`).

Keeping benchmark output on standard error means the operation stream on standard output can still be piped directly into `checker`.

## Team work

The project was developed by two students, with shared design and implementation work.

| Team member | Main areas of work |
|---|---|
| `omel-kih` | Argument parsing and validation, simple sorting strategy, and medium chunk-based strategy. |
| `motolbix` | Benchmark mode and the bonus checker and disorder method. |
| Both | Complex radix-based strategy, algorithm discussions and decisions, and the circular-buffer stack design and its implementation. |

The work was discussed and integrated as a team, and both members are expected to understand and explain the complete project.

## Resources

- The official Push_swap project subject provided by the 42/1337 curriculum.
- [OpenDSA — Sorting Algorithms] : An introduction to sorting algorithms and their time complexity.
- [OpenDSA — Radix Sort] : An explanation of Radix Sort and how it works.
- [VisuAlgo — Sorting] : Interactive visualizations of sorting algorithms.
- [Computer Science Stack Exchange] : Discussions about algorithms, Big-O notation, and time complexity.
- Class notes, team discussions, and practical tests performed during the project.

### Use of AI

AI tools were used to help us understand new concepts such as Big-O notation, time complexity, and different sorting strategies, and to support our learning throughout the project.