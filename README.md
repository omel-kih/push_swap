<div align="center">
  <a href="https://github.com/omel-kih/push_swap">
    <img src="https://readme-typing-svg.demolab.com?font=Fira+Code&weight=700&size=34&pause=1000&color=67B7FF&center=true&vCenter=true&width=650&height=60&lines=PUSH_SWAP;Two+stacks.+Eleven+operations.;One+sorting+challenge." alt="Animated Push_swap title" />
  </a>
  <br />
  <p><strong>A sorting engine built with C, constrained operations, and algorithmic thinking.</strong></p>
  <p>
    <img src="https://img.shields.io/badge/language-C-00599C?style=for-the-badge&logo=c&logoColor=white" alt="Language C" />
    <img src="https://img.shields.io/badge/42-Network-000000?style=for-the-badge&logo=42&logoColor=white" alt="42 Network" />
    <img src="https://img.shields.io/badge/project-push__swap-245B9A?style=for-the-badge" alt="Push_swap project" />
    <img src="https://img.shields.io/badge/build-Makefile-6D5DFB?style=for-the-badge" alt="Makefile" />
  </p>
  <p>
    <a href="#-overview">Overview</a> ·
    <a href="#-algorithms">Algorithms</a> ·
    <a href="#-getting-started">Getting started</a> ·
    <a href="#-testing">Testing</a>
  </p>
</div>

---

## The idea, in motion

<p align="center">
  <img src="assets/push_swap_demo.gif" alt="Animated illustration of values moving between Stack A and Stack B" width="90%" />
</p>

<p align="center"><sub>An illustrative selection-sort trace: move values between two stacks, then rebuild the sorted result.</sub></p>

## 🧩 Overview

**push_swap** is a 42 / 1337 algorithm project: sort a list of unique integers using only two stacks (`a` and `b`) and a restricted set of operations.

The challenge is not simply to produce a sorted list. It is to find a sequence of valid stack operations while keeping the number of moves under control. This project explores different strategies for different input sizes and levels of disorder.

### At a glance

- **Language:** C
- **Data structure:** circular-buffer stacks
- **Libraries:** `libft` and `ft_printf`
- **Build system:** Makefile
- **Strategies:** Simple, Medium, Complex and Adaptive
- **Extra mode:** `--bench` for operation statistics

## 🧠 Algorithms

Each strategy approaches the same problem from a different angle.

| Strategy | Flag | Main idea | Target complexity |
|:--|:--|:--|:--:|
| Simple | `--simple` | Selection sort: bring the minimum to the top, push it to B, then rebuild A | `O(n²)` |
| Medium | `--medium` | Rank-based chunks: process ranges of values instead of searching the whole stack repeatedly | `O(n√n)` |
| Complex | `--complex` | Binary LSD radix sort over normalized ranks | `O(n log n)` |
| Adaptive | `--adaptive` | Choose a strategy according to the input's disorder | Depends on the selected strategy |

### 1. Simple — selection sort

The simple strategy repeatedly finds the smallest value in stack A, brings it to the top using rotations, and sends it to stack B with `pb`. Once the selection phase is complete, `pa` rebuilds A in ascending order.

### 2. Medium — chunk-based sorting

Instead of targeting one minimum at a time, the medium strategy divides normalized ranks into ranges (chunks). It sends values belonging to the active range to B, uses rotations to organise the pushed values, and then brings them back to A.

The chunk width is based on the input size, keeping the strategy between the simple quadratic approach and the radix approach.

### 3. Complex — binary radix sort

Before sorting, values are represented by their relative ranks. Radix sort then examines the bits of each rank, one bit position at a time:

- values with a `0` in the current bit are pushed to B;
- values with a `1` stay in A through a rotation;
- after one pass, values are pushed back from B to A;
- the next bit is processed until all rank bits have been handled.

Because each pass processes the stack and the number of passes grows with the number of bits, the target complexity is `O(n log n)`.

### 4. Adaptive — choose the approach

The adaptive mode measures how ordered the input is and chooses a suitable strategy. The goal is to avoid paying for a heavier algorithm when the input does not need it.

### Strategy flow

```mermaid
flowchart TD
    A[Input numbers] --> B[Parse and validate]
    B --> C[Normalize values into ranks]
    C --> D{Strategy flag}
    D -->|--simple| E[Selection sort]
    D -->|--medium| F[Chunk-based sort]
    D -->|--complex| G[Binary radix sort]
    D -->|--adaptive| H[Analyse disorder]
    H --> E
    H --> F
    H --> G
    E --> I[Print stack operations]
    F --> I
    G --> I
```

## 🧱 Stack design

The stacks use a **circular buffer** instead of shifting every element in memory after a rotation.

The stack state is described by four fields:

| Field | Role |
|:--|:--|
| `data` | Allocated array containing the stack values |
| `head` | Physical array position of the logical top element |
| `size` | Number of active elements in the stack |
| `capacity` | Total number of slots allocated in the array |

This separates the logical position of an element in the stack from its physical position in the array. A rotate can therefore move the `head` rather than copying every element.

The project also uses **rank normalization**: original integers are mapped to their relative sorted positions. Algorithms can then work with compact ranks (`0` to `n - 1`) instead of worrying about negative values or large gaps between input numbers.

## ⚙️ Allowed operations

The instruction set is intentionally small:

| Operation | Meaning |
|:--:|:--|
| `sa` / `sb` | Swap the top two values of A / B |
| `ss` | `sa` and `sb` together |
| `pa` / `pb` | Push the top value from B to A / A to B |
| `ra` / `rb` | Rotate A / B: top value moves to the bottom |
| `rr` | `ra` and `rb` together |
| `rra` / `rrb` | Reverse rotate A / B: bottom value moves to the top |
| `rrr` | `rra` and `rrb` together |

## 🚀 Getting started

### Requirements

- A C compiler (`cc` or `gcc`)
- `make`
- A Unix-like environment

### Build

```bash
# Compile the project
make

# Remove object files
make clean

# Remove object files and the executable
make fclean

# Clean rebuild
make re

# Build the checker (bonus)
make bonus
```

### Run

```bash
# Default execution
./push_swap 4 67 3 87 23

# Force a specific strategy
./push_swap --simple 4 67 3 87 23
./push_swap --medium 4 67 3 87 23
./push_swap --complex 4 67 3 87 23
./push_swap --adaptive 4 67 3 87 23

# Benchmark a strategy
./push_swap --bench --complex 4 67 3 87 23
```

The program prints the operations needed to sort stack A. The flags let you compare the strategies on the same input.

## 🧪 Testing

The repository ships with its own **checker** (`make bonus`). It reads the operations from standard input, replays them, and prints `OK` if A ends up sorted with B empty, otherwise `KO`.

```bash
make bonus   # builds ./checker

# Generate 100 random unique integers
ARG="$(shuf -i 0-9999 -n 100 | tr '\n' ' ')"

# Verify the output of each strategy
for s in simple medium complex adaptive; do
  echo -n "$s: "; ./push_swap --$s $ARG | ./checker $ARG
done

# Count the generated operations
./push_swap --complex $ARG | wc -l
```

### Sample operation counts (100 random values)

| Strategy | Operations |
|:--|:--:|
| `--simple` | ~1 360 |
| `--medium` | ~660 |
| `--complex` | ~910 |
| `--adaptive` | ~670 |

<sub>Measured on one random input; your numbers will vary with the input's disorder.</sub>

Useful cases to test:

- already sorted input;
- reverse-sorted input;
- two, three, four and five values;
- negative values and values near the `int` limits;
- duplicate values (must print `Error`);
- larger random inputs (100 and 500 values).

## 📁 Project structure

```text
push_swap/
├── main.c
├── srcs/
│   ├── parsing/       # Argument validation, flags, disorder metric
│   ├── operations/    # sa, pb, ra, rra ... on circular-buffer stacks
│   ├── sorting/       # simple · medium (chunks) · complex (radix) · mini sorts
│   ├── bench/         # --bench operation statistics
│   └── checker_srcs/  # Bonus checker (with get_next_line)
├── libft/             # Utility library
├── ft_printf/         # Formatted output library
├── assets/            # README demo
└── makefile
```

## ✨ What this project demonstrates

- Translating sorting ideas into a restricted instruction set.
- Comparing algorithmic strategies through operation counts.
- Working with circular buffers and logical versus physical positions.
- Using rank normalization to simplify range-based and bitwise algorithms.
- Testing edge cases and validating every generated operation sequence.

---

<div align="center">
  <p><strong>Built with C, curiosity, and a lot of rotations.</strong></p>
  <sub>42 Network · 1337</sub>
  <br />
  <a href="https://github.com/omel-kih/push_swap">Back to repository</a>
</div>
