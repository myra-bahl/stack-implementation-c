# Stack Implementations in C

Array-based and linked list-based stack implementations.

## Compile & Run

### Array Stack
```bash
cd src/array_stack
gcc -o array_stack main_array.c stack_array.c
./array_stack
```

### Linked Stack
```bash
cd src/linked_stack
gcc -o linked_stack main_linked.c stack_linked.c
./linked_stack
```

## Operations (all O(1))
- push, pop, peek, isEmpty, size

## Array vs Linked List
| | Array Stack | Linked Stack |
|-|-------------|--------------|
| Size | Fixed (100) | Unlimited |
| Memory | Pre-allocated | Dynamic |
| Overflow | Possible | No |
