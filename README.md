# Data Structures Lab in C

CSE215C · Experiments 1–8

Each source file has its own `main()`. Compile one file at a time with a C11 compiler.

| Experiment | Program | Operations |
|---|---|---|
| 1a | [Arrays](01_arrays.c) | Traverse, insert, delete, copy, concatenate, linear search, binary search |
| 1b | [Arrays using pointers](01_arrays_pointers.c) | All seven operations using pointer arithmetic and dereferencing |
| 2 | [Strings](02_strings.c) | Length, copy, concatenate, compare, find substring, reverse |
| 3 | [Singly linked list](03_singly_list.c) | Create, insert, delete, traverse |
| 4 | [Doubly linked list](04_doubly_list.c) | Create, insert, delete, traverse forward and backward |
| 5 | [Circular linked list](05_circular_list.c) | Create, insert, delete, traverse one complete cycle |
| 6a | [Stack using an array](06_stack_array.c) | Push, pop, peek, display, isEmpty, isFull |
| 6b | [Stack using pointers](06_stack_list.c) | Push, pop, peek, display, isEmpty, allocation check on push |
| 7 | [Linear queue](07_linear_queue.c) | Push, pop, peek, display, isEmpty, isFull |
| 8a | [Bubble sort](08_bubble_sort.c) | Swap adjacent elements that are out of order |
| 8b | [Selection sort](08_selection_sort.c) | Select the smallest remaining element for each position |
| 8c | [Insertion sort](08_insertion_sort.c) | Insert each element into the sorted prefix |

## Compile and run

From this folder in Linux or WSL, run the following commands. Replace the filename to try another experiment.

```sh
gcc -std=c11 -Wall -Wextra 07_linear_queue.c -o lab
./lab
```

## Queue example

Enter the following lines at the menu. For a push, the second number is the value.

```text
1 10
1 20
3
2
4
0
```

Peek shows 10. Pop removes 10. Display shows 20. Try the same input with a stack and pop removes 20 instead.

## Input guide

- Array and list positions start at 1. Enter the initial size followed by the values. Use size 0 to start empty. Insert at position 1 for the beginning or size + 1 for the end.
- Arrays hold up to 100 integers. Binary search checks for ascending order first. Concatenation appends the second array to the first.
- Strings accept two lines of up to 100 bytes each. The program searches for the second line inside the first.
- The array stack and linear queue each hold five integers. Queue push adds at the rear. Pop removes the front value and shifts the remaining elements left.
- Run the file for your chosen sort. Enter the size, then enter up to 100 integers.
