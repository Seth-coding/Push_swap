*This project has been created as part of the 42 curriculum by clepfeif, guoctau.*

# push_swap

## Description

`push_swap` is a sorting algorithm project from the 42 curriculum.

The goal is to sort a list of integers using two stacks, named Stack A and Stack B, and a limited set of stack operations.

The program must generate the shortest or most efficient sequence of operations possible to sort the integers in ascending order in Stack A.

The project focuses on algorithmic complexity, data structures, sorting strategies, and optimization.

Our implementation provides four sorting strategies:

- `--simple`: a basic sorting strategy for small or simple inputs.
- `--medium`: a chunk-based sorting strategy.
- `--complex`: a radix sort implementation.
- `--adaptive`: an automatic strategy selector, internally called **Mahoraga**.

An optional `--bench` flag provides statistics about the sorting process.

## Instructions

### Requirements

- A C compiler (`cc`, `gcc`, or `clang`).
- GNU Make.
- A Unix-like environment.

### Compilation

Clone the repository and enter the project directory:

```bash
git clone <repository_url>
cd push_swap
```

Compile the project:

```bash
make
```

Other available Makefile commands:

```bash
make clean
make fclean
make re
```

- `make`: compiles the project.
- `make clean`: removes object files.
- `make fclean`: removes object files and the executable.
- `make re`: performs a full rebuild.

### Execution

The general syntax is:

```bash
./push_swap [strategy] [--bench] <numbers>
```

Examples:

```bash
./push_swap 4 2 1 3
./push_swap --simple 4 2 1 3
./push_swap --medium 4 2 1 3
./push_swap --complex 4 2 1 3
./push_swap --adaptive 4 2 1 3
```

Enable benchmark mode:

```bash
./push_swap --bench 4 2 1 3
./push_swap --bench --adaptive 4 2 1 3
```

The sorting operations are printed to standard output (`stdout`), while benchmark information is sent to standard error (`stderr`).

## Algorithms and Technical Choices

### 1. Simple Strategy — O(n²)

The simple strategy is our baseline sorting algorithm.

It is designed for small input sizes, where a straightforward algorithm is often sufficient and avoids the overhead of more advanced strategies.

Its quadratic complexity makes it less suitable for large datasets, but it provides a useful baseline for comparison.

### 2. Medium Strategy — O(n√n)

The medium strategy uses a chunk-based approach.

The input is divided into smaller groups, with a chunk size based on the square root of the number of elements.

The algorithm works as follows:

1. Determine the chunk size.
2. Identify elements belonging to the current rank range.
3. Move selected elements from Stack A to Stack B.
4. Use rotations to position elements efficiently.
5. Retrieve elements from Stack B in descending maximum order, pushing them back into Stack A.

This approach aims to reduce unnecessary movements compared with a basic quadratic strategy.

It is intended for medium-sized inputs, where chunking provides a compromise between simplicity and efficiency.

### 3. Complex Strategy — O(n log n)

The complex strategy uses **Radix Sort**, adapted to the two-stack environment.

Before sorting, each value receives an index corresponding to its rank in the sorted order.

The algorithm then processes these indices bit by bit, starting with the least significant bit.

For each bit:

1. Inspect the current element's bit.
2. Push elements with a zero bit from Stack A to Stack B.
3. Rotate elements with a one bit in Stack A.
4. Move all elements from Stack B back to Stack A.
5. Continue with the next bit.

The process repeats until all significant bits have been processed.

Radix Sort was selected because its complexity is O(n × k), where k is the number of bits required to represent the largest index.

Since the number of bits grows logarithmically with the input size, the resulting complexity is O(n log n).

This makes it particularly suitable for large inputs.

### 4. Adaptive Strategy — Mahoraga

The adaptive strategy automatically selects the most appropriate sorting algorithm according to the input size and its initial disorder.

The disorder is calculated using the number of inversions in the input sequence, divided by the maximum possible number of inversions.

The selection rules are:

- If the input contains 5 elements or fewer, use the simple strategy.
- If the disorder is below 0.5, use the medium strategy.
- Otherwise, use the complex strategy.

The objective is to avoid using an unnecessarily complex algorithm on small or nearly sorted inputs, while retaining an efficient approach for larger or more disordered inputs.

The adaptive strategy is the default behavior when no strategy flag is specified.

### 5. Benchmark System

The benchmark implementation is mandatory, but its activation through `--bench` is optional.

When enabled, the benchmark reports:

- Initial disorder percentage.
- Selected sorting strategy.
- Theoretical complexity.
- Total number of operations.
- Individual operation counts:
  - `sa`, `sb`, `ss`
  - `pa`, `pb`
  - `ra`, `rb`, `rr`
  - `rra`, `rrb`, `rrr`

This allows us to compare the behavior of different strategies and evaluate their efficiency.

## Project Structure

| File | Purpose |
|---|---|
| `push_swap.c` | Main program and execution flow |
| `push_swap.h` | Structures and function prototypes |
| `parsing.c` | Argument parsing and validation |
| `flags_detector.c` | Strategy and benchmark flag detection |
| `stack.c` | Stack-related utilities |
| `free_stack.c` | Stack memory management |
| `disorder.c` | Initial disorder calculation |
| `swap.c` | Swap operations |
| `push.c` | Push operations |
| `rotate.c` | Rotate operations |
| `reverse_rotate.c` | Reverse rotate operations |
| `strategy_simple.c` | Simple sorting strategy |
| `strategy_medium.c` | Medium sorting strategy |
| `strategy_medium_utils.c` | Medium strategy utilities |
| `strategy_complex.c` | Radix sort implementation |
| `strategy_adaptive.c` | Adaptive strategy selection |
| `benchmark.c` | Benchmark initialization and reporting |
| `benchmark_utils.c` | Benchmark calculation and display utilities |
| `Makefile` | Compilation rules |

## Team Contributions

### clepfeif

- `free_stack.c`
- `swap.c`
- `disorder.c`
- `push_swap.h`
- `parsing.c`
- Modifications to stack operations to support benchmark tracking.
- `benchmark.c`
- `strategy_adaptive.c`
- `strategy_complex.c`

### Guoctau

- `rotate.c`
- `reverse_rotate.c`
- `push.c`
- `strategy_simple.c`
- `strategy_medium.c`
- Addition of `<stddef.h>` to `push_swap.h`.

### Common contribution

- `push_swap.c`

### AI contribution

ChatGPT was used as a development assistance tool for:

- Creating and adjusting the Makefile.
- Understanding and resolving compiler and linker errors.
- Understanding and correcting Norminette issues.
- Explaining C concepts, function prototypes, pointers, and memory management.
- Supporting debugging and reviewing parts of the parsing, flag detection, and benchmark implementation.

All AI suggestions were reviewed and integrated into the project by the team.

## Resources

- **42 push_swap subject:** official project requirements and constraints provided by the 42 curriculum.
- **C documentation:** [cppreference — C language](https://en.cppreference.com/w/c).
- **GNU Make manual:** [GNU Make documentation](https://www.gnu.org/software/make/manual/).
- **Radix Sort:** [Wikipedia — Radix Sort](https://en.wikipedia.org/wiki/Radix_sort).
- **Algorithm complexity:** [Big O notation](https://en.wikipedia.org/wiki/Big_O_notation).
- **AI assistance:** ChatGPT, used for explanations, debugging support, Makefile assistance, and code review, as described in the AI contribution section.

## License

This project was developed as part of the 42 curriculum.
