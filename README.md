# Linked List in C

A simple C project that demonstrates the core concepts and operations of linked lists using `struct` and pointers.

## Overview

A linked list is a linear data structure made up of nodes.
Each node stores data and a link to another node. Unlike arrays, linked lists do not require contiguous memory allocation.

This repository includes implementations and examples for:

* Singly linked list
* Doubly linked list
* Circular linked list

## Features

* Node creation using `struct`
* Pointer-based list linking
* Singly linked list structure
* Doubly linked list structure
* Circular linked list structure
* Basic list operations
* Easy-to-understand beginner-friendly C code

## Types of Linked Lists

### 1. Singly Linked List

A singly linked list is a one-way linked list.
Each node points only to the next node, and the last node points to `NULL`.

```text
Node1 -> Node2 -> Node3 -> Node4 -> NULL
```

**Node structure:**

```c
struct node {
    int data;
    struct node *next;
};
```

### 2. Doubly Linked List

A doubly linked list works in both directions.
Each node has a pointer to the next node and the previous node.

```text
NULL <- [prev | data | next] <-> [prev | data | next] <-> [prev | data | next] -> NULL
```

**Node structure:**

```c
struct node {
    int data;
    struct node *next;
    struct node *prev;
};
```

### 3. Circular Linked List

In a circular linked list, the last node points back to the first node instead of `NULL`.

```text
Node1 -> Node2 -> Node3 -> Node4
  ^                          |
  |__________________________|
```

## Files in This Repository

* `singley_linked_list_operations.c` — singly linked list operations
* `double_linked_list.c` — doubly linked list implementation
* `circular_linked_list.c` — circular linked list implementation

## Common Operations

Depending on the file, the project may include operations such as:

* Insert at beginning
* Insert at end
* Insert at specific position
* Delete from beginning
* Delete from end
* Traverse/display list
* Search node
* Count nodes

## How to Compile

Use `gcc` to compile the C files.

### Example:

```bash
gcc singley_linked_list_operations.c -o singly
gcc double_linked_list.c -o doubly
gcc circular_linked_list.c -o circular
```

## How to Run

```bash
./singly
./doubly
./circular
```

On Windows:

```bash
singly.exe
doubly.exe
circular.exe
```

## What I Learned

This project helps in understanding:

* Dynamic memory allocation
* Pointer manipulation
* Node-based data structures
* List traversal and updates
* Differences between singly, doubly, and circular linked lists

## Contributing

Feel free to improve the code, add more operations, or make the implementation cleaner and more efficient.

## License

No license has been added yet.

## Author

Created by **sandeepyuva112**
