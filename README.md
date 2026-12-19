*This project has been created as part of the 42 curriculum by < aet-tana > , < moassam >* 

# Description

`push_swap` is a sorting algorithm project written in C. Its goal is to sort a stack of integers using a limited set of predefined operations, while minimizing the total number of operations.

The project uses two stacks, `A` and `B`, and a set of instructions such as swapping, pushing, rotating, and reverse rotating elements between the stacks.

The main objective is to implement four sorting strategies: `Simple`, `Medium`, `Complex`, and `Adaptive`. The Simple, Medium, and Complex strategies can be explicitly selected using command-line flags, while the Adaptive strategy automatically chooses the most suitable algorithm based on the input stack's disorder, aiming to minimize the total number of operations.

An optional `--bench` flag is also available to display benchmarking information, including input disorder, selected strategy, time complexity, total operations, and individual operation counts. This information is sent to `stderr`, keeping the sorting instructions on `stdout`.

# Instructions

## Compilation

The project uses a Makefile to compile the mandatory part.

This generates the `push_swap` executable.
```bash
make
```
To remove object files:
```bash
make clean
```
To remove object files and the executable:
```bash
make fclean
```
To recompile the project:
```bash
make re
```
## Execution

Run `push_swap` by providing a list of integers:

```bash
./push_swap 4 2 7 1 3
```
You can select a sorting strategy using command-line flags:

```bash
./push_swap --simple 4 2 7 1 3
./push_swap --medium 4 2 7 1 3
./push_swap --complex 4 2 7 1 3
./push_swap --adaptive 4 2 7 1 3
```
## Benchmarking
Use the optional `--bench` flag to display additional information about the sorting process:

```bash
./push_swap --bench 4 2 7 1 3
```
You can also combine it with a sorting strategy:

```bash
./push_swap --medium --bench 4 2 7 1 3
./push_swap --complex --bench 4 2 7 1 3
```
The benchmark displays:
- Input disorder percentage.
- Selected sorting strategy.
- Time complexity.
- Total number of operations.
- Individual operation counts (`sa`, `sb`, `ss`, `pa`, `pb`, `ra`, `rb`, `rr`, `rra`, `rrb`, `rrr`).

The project uses 11 operations to manipulate two stacks (A and B):

 `sa`   | Swap the first two elements of A.  
 `sb`   | Swap the first two elements of B.  
 `ss`   | Swap the first two elements of both stacks.   
 `pa`   | Push the first element of B onto A.   
 `pb`   | Push the first element of A onto B.   
 `ra`   | Rotate A (first element moves to the bottom).  
 `rb`   | Rotate B (first element moves to the bottom).  
 `rr`   | Rotate both stacks simultaneously.  
 `rra`  | Reverse rotate A (last element moves to the top).  
 `rrb`  | Reverse rotate B (last element moves to the top).  
 `rrr`  | Reverse rotate both stacks simultaneously.   

# Bonus: Checker

## Compilation

Compile the bonus part using:

```bash
make bonus
```
This generates the `checker` executable.

## Execution
The checker reads instructions from standard input and checks whether they correctly sort the given stack.

```bash
./checker 4 2 7 1 3
```
You can provide operations through standard input:

```bash
./push_swap 4 2 7 1 3 | ./checker 4 2 7 1 3
```
The checker displays:
- `OK` if stack A is sorted and stack B is empty.
- `KO` if the stacks are not correctly sorted.
- `Error` if the input or instructions are invalid.

# Resources

## References

- **GeeksforGeeks - Stack Data Structure**— Understanding stack operations and implementation.
- **YouTube** — Watching tutorials to understand sorting algorithms, their logic, and implementation.
- **Google Search** — Researching concepts and visualizing stack operations such as swapping, pushing, rotating, and reverse rotating.

## AI Usage

AI tools were used as a learning and development assistant throughout the project.

They helped with:

- **Understanding concepts:** Explaining sorting algorithms, time complexity, stack operations, and disorder calculation.
- **Algorithm analysis:** Understanding and comparing the Simple, Medium, Complex, and Adaptive strategies.
- **Debugging:** Identifying errors, understanding compiler messages, and investigating unexpected behavior.
- **Code explanation:** Clarifying C syntax, pointers, memory management, and specific code implementations.
- **Testing:** Helping understand test cases, edge cases, and Valgrind memory leak reports.
- **Documentation:** Assisting in organizing and writing the README documentation.

# Algorithms

## 1. Simple Strategy — Selection Sort / O(n²)

The Simple strategy uses the Selection Sort algorithm. 
The algorithm repeatedly searches for the smallest element in stack A, moves it to the correct position, and continues until the stack is sorted.
- Selection Sort repeatedly finds the smallest element and moves it to its correct position.  

- It has a simple adaptation to two stacks: find the minimum in A and push it to B.  
- It is easy to understand and implement using the allowed stack operations.   
- It provides a baseline for comparing the performance of more advanced algorithms.  

## 2. Medium Strategy — Chunk Sort / O(n√n)

The Medium strategy uses a chunk-based sorting approach.  
First, the elements are indexed according to their values. Stack A is then divided into chunks, with the chunk size determined by the square root of the input size.  
The algorithm pushes elements belonging to the current chunk from stack A to stack B. It then retrieves elements from B in descending order, placing them back into A in the correct order.  

- It divides the input into manageable groups.  
- It reduces the need to search through the entire stack for every element.  
- It works naturally with two stacks: push chunks from A to B, then retrieve elements in descending order.  

## 3. Complex Strategy — Radix Sort / O(n log n)

The Complex strategy uses the Binary Radix Sort algorithm.  
First, each element is assigned an index based on its relative value. The algorithm then processes the binary representation of these indexes, one bit at a time.  

For each bit:
- If the current bit is `0`, the element is pushed from A to B.
- If the current bit is `1`, the element is rotated in A.
- After processing all elements, everything in B is pushed back to A.

This process is repeated until all bits have been processed and the stack is sorted.
The number of passes depends on the number of bits required to represent the largest index.  

- Does not require direct comparisons between elements.  
- Easy to adapt to the two-stack structure.  
- Has a simple implementation using binary indexing.  
- Provides predictable performance for large inputs.  

## 4. Adaptive Strategy

The Adaptive strategy automatically selects the most suitable sorting algorithm according to the initial disorder of stack A.

- **Disorder < 0.2 (20%)**: Uses Simple Sort (Selection Sort).
- **0.2 ≤ Disorder < 0.5 (20%–50%)**: Uses Medium Sort (Chunk Sort).
- **Disorder ≥ 0.5 (50% to 100%)**: Uses Complex Sort (Radix Sort).

# Parts
* < moassam >  : operations |  indixing | desorder | simple sort | complex sort
* < aet-tana > : parsing | medium sort | benchmarking | checker

