# Push_swap

**Push_swap** is a 42 School algorithmic project.  
The goal is to sort a stack of integers with the fewest possible operations, using only two stacks (`a` and `b`) and a restricted set of commands (`sa`, `pb`, `ra`, `rra`, etc.).  

The project is written in **C** and comes with both a sorter (`push_swap`) and an optional checker (`checker`) for validation.

---

## Project Overview

- **push_swap**:  
  Takes a list of integers, validates them, and prints the shortest sequence of instructions required to sort them in ascending order.

- **checker (bonus)**:  
  Reads a list of operations from `stdin` and applies them to the given stack. Prints `OK` if the result is sorted and `KO` otherwise.

---

## Approach

### Input & Validation
- Arguments are parsed into a linked list.
- Handles errors: duplicates, non-integers, overflow, empty inputs.
- Exits early if the stack is already sorted.

### Sorting Strategy
- **Small inputs (≤ 5 numbers)**  
  Hard-coded minimal solutions (`sort_simple`).
- **Larger inputs (≥ 6 numbers)**  
  A *greedy insertion algorithm*:
  1. Push most elements to stack `b`, leaving 3 in `a`.
  2. Sort the 3 elements in `a`.
  3. For each element in `b`, compute:
     - Its correct target in `a`.
     - The cost (rotations) to move it.
  4. Always move the *cheapest* element back to `a`, using combined rotations (`rr` / `rrr`) when possible.
  5. Finally, rotate `a` until the smallest element is at the top.

This approach minimizes the number of operations and comfortably meets the project benchmarks (≤700 ops for 100 numbers, ≤5500 for 500 numbers).

### Bonus Checker
- Executes instructions read from `stdin` on the initial stack.
- Validates if the result is sorted (`OK`) or not (`KO`).
- Handles invalid instructions by printing `Error`.

---

## Complexity Note
- A naive **radix sort** solution guarantees *O(n log n)* operations but often wastes moves.  
- The **greedy insertion approach** used here reduces unnecessary rotations by overlapping them (`rr`/`rrr`) and always selecting the lowest-cost move.  
- In practice, this produces **significantly fewer operations** for typical inputs, yielding better benchmark results.

---

## Build & Usage

```bash
# Build
make

# Run sorter
./push_swap 4 2 5 3 1

# Validate output with checker
ARG="4 2 5 3 1"
./push_swap $ARG | ./checker $ARG
````

---

## Key Takeaways

* Efficient use of linked lists and custom indexing.
* Cost-based greedy insertion with rotation optimizations.
* Outperforms radix-based solutions in practice by reducing redundant moves.
* Solid error handling and memory management.

---
