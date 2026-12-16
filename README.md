*This project has been created as part of the 42 curriculum by tboutill, mwateau.*

# push_swap

## Description

**push_swap** is a sorting algorithm project written in C.

The objective is to sort a list of integers in ascending order using two stacks (`a` and `b`) and a limited set of operations.

The program must generate an efficient sequence of instructions that sorts stack `a`, with the smallest possible number of operations.

This project focuses on:
- Algorithmic complexity.
- Sorting strategies.
- Stack manipulation.
- Operation optimization.
- Adaptive algorithm selection.

## Instructions

### Compilation

Clone the repository:

```bash
git clone https://github.com/watox01/push_swap.git
cd push_swap
```

Compile the project:

```bash
make
```

Other Makefile commands:

| Command | Description |
|---|---|
| `make` | Compile the project |
| `make all` | Compile the project |
| `make clean` | Remove object files |
| `make fclean` | Remove object files and executable |
| `make re` | Recompile everything |

The executable is named `push_swap`.

### Execution

The numbers are passed as a quoted string:

```bash
./push_swap "4 67 3 87 23"
```

The program outputs the operations required to sort the stack.

### Available strategies

You can force a specific sorting strategy:

```bash
# Simple algorithm: O(n²)
./push_swap --simple "5 4 3 2 1"

# Medium algorithm: O(n√n)
./push_swap --medium "5 4 3 2 1"

# Complex algorithm: O(n log n)
./push_swap --complex "5 4 3 2 1"
```

By default, the program uses the adaptive strategy.

### Benchmark mode

The optional `--bench` flag displays performance information on standard error.

```bash
./push_swap --bench "4 67 3 87 23"
```

The benchmark includes:
- Initial disorder percentage.
- Selected sorting strategy.
- Total number of operations.
- Number of each operation type.

## Stack operations

The project uses two stacks:

- **Stack A:** Contains the initial numbers.
- **Stack B:** Starts empty and is used during sorting.

The available operations are:

| Operation | Description |
|---|---|
| `sa` | Swap the first two elements of A |
| `sb` | Swap the first two elements of B |
| `ss` | Execute `sa` and `sb` |
| `pa` | Push the top element of B to A |
| `pb` | Push the top element of A to B |
| `ra` | Rotate A upwards |
| `rb` | Rotate B upwards |
| `rr` | Rotate both stacks upwards |
| `rra` | Reverse rotate A |
| `rrb` | Reverse rotate B |
| `rrr` | Reverse rotate both stacks |

## Algorithms

Four sorting strategies are implemented.

### 1. Simple algorithm — O(n²)

The simple strategy uses a minimum extraction method.

How it works:

1. Find the smallest element in stack A.
2. Rotate A to bring that element to the top.
3. Push it into stack B.
4. Repeat until only three elements remain.
5. Sort the remaining elements.
6. Push the elements from B back into A.

This approach is straightforward and works particularly well with small inputs.

**Complexity:** O(n²) Push_swap operations in the worst case.

### 2. Medium algorithm — O(n√n)

The medium strategy uses chunk-based sorting.

The stack is divided into smaller groups based on the indexes assigned to each number.

How it works:

1. Calculate the size of each chunk using the square root of the input size.
2. Push elements belonging to the current chunk into stack B.
3. Rotate B when necessary to improve element positioning.
4. Repeat until stack A is empty.
5. Find the largest indexed element in B.
6. Bring it to the top and push it back into A.
7. Repeat until A is sorted.

This strategy reduces unnecessary movements compared with simple extraction.

**Complexity:** O(n√n) Push_swap operations.

### 3. Complex algorithm — O(n log n)

The complex strategy uses binary Radix Sort (LSD).

Each number receives an index corresponding to its position in the sorted order.

The algorithm then processes these indexes bit by bit.

How it works:

1. Calculate the number of bits required to represent the largest index.
2. Examine each bit, starting with the least significant bit.
3. If the current bit is `0`, push the element into B.
4. If the current bit is `1`, rotate A.
5. Push all elements from B back into A.
6. Repeat for every bit.

Using indexes allows the algorithm to handle negative and positive integers without sorting directly on their original values.

**Complexity:** O(n log n) Push_swap operations.

### 4. Adaptive algorithm

The adaptive strategy automatically selects a sorting method based on the initial disorder of stack A.

It uses three different thresholds:

| Disorder | Selected algorithm | Complexity |
|---|---|---|
| Below 20% | Simple | O(n²) |
| 20% to below 50% | Medium | O(n√n) |
| 50% or above | Complex | O(n log n) |

The purpose is to avoid using an unnecessarily complex algorithm when the initial stack is already relatively ordered.

#### Why these thresholds?

- **Below 20%:** A relatively ordered stack can benefit from the simplicity of minimum extraction.
- **Between 20% and 50%:** Chunk sorting offers a balance between operation count and sorting efficiency.
- **Above 50%:** Radix Sort provides better scalability for highly disordered inputs.

The adaptive strategy therefore combines the advantages of all three algorithms.

## Disorder calculation

The disorder measures how far the initial stack is from being sorted.

It is represented by a value between `0` and `1`.

- `0` means the stack is already sorted.
- `1` means the stack is in reverse order.
- Values between them represent intermediate levels of disorder.

The calculation compares every possible pair of elements.

Whenever a larger number appears before a smaller number, a mistake is counted.

The formula is:

```text
disorder = mistakes / total_pairs
```

The disorder is calculated before any sorting operation takes place.

Its calculation requires O(n²) comparisons and O(1) auxiliary space.

## Complexity summary

The following complexity classes refer to the number of Push_swap operations generated, rather than the theoretical complexity of traditional array-based sorting algorithms.

| Strategy | Operation complexity | Technique |
|---|---|---|
| Simple | O(n²) | Minimum extraction |
| Medium | O(n√n) | Chunk sorting |
| Complex | O(n log n) | Binary Radix Sort |
| Adaptive | Depends on disorder | Dynamic selection |

The stack structures require O(n) space.

## Performance benchmarks

The project specification defines the following performance targets:

| Input size | Minimum requirement | Good | Excellent |
|---|---:|---:|---:|
| 100 numbers | Below 2000 | Below 1500 | Below 700 |
| 500 numbers | Below 12000 | Below 8000 | Below 5500 |

These targets are measured using the total number of generated Push_swap operations.

## Error handling

The program handles invalid inputs, including:

- Non-numeric arguments.
- Numbers outside the integer range.
- Duplicate values.
- Invalid strategy flags.

In case of an error, the program displays:

```text
Error
```

on standard error.

## Project structure

```text
push_swap/
│
├── Printf/              # Custom printf library
├── StackFunction/       # Stack operations
├── lstfunction/         # Linked list functions
│
├── sort/
│   ├── index.c
│   ├── insert_sort.c
│   ├── sort_adaptive.c
│   ├── sort_complex.c
│   ├── sort_medium.c
│   └── sort_medium_utils.c
│
├── main.c
├── bench.c
├── compute_disorder.c
├── parse_args.c
├── parsingFunction1.c
├── parsingFunction2.c
├── push_swap.h
└── Makefile
```

## Resources

The following resources were useful for understanding the concepts involved in this project:

- [42 Push_swap subject](https://github.com/42School)
- [Big-O notation](https://en.wikipedia.org/wiki/Big_O_notation)
- [Radix Sort](https://en.wikipedia.org/wiki/Radix_sort)
- [Sorting algorithms](https://en.wikipedia.org/wiki/Sorting_algorithm)
- [Stack data structure](https://en.wikipedia.org/wiki/Stack_(abstract_data_type))

### AI usage

AI was used exclusively to assist with writing and structuring this README.md file.

No AI-generated code was used as part of the project implementation.

## Contributors

This project was completed as a group project by two learners.

| Contributor | Contributions |
|---|---|
| <tboutill> | [Parsing, medium_sort, Adaptative_sort, Main_programing] |
| <mwateau>  | [simple_sort, complexe_sort, chained_list_implementation] |

Both contributors participated in the development and understanding of the project.
