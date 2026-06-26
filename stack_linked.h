#ifndef STACK_LINKED_H
#define STACK_LINKED_H
struct Node { int data; struct Node* next; };
struct LinkedStack { struct Node* top; int count; };
void init_stack(struct LinkedStack* s);
int stack_is_empty(struct LinkedStack* s);
void stack_push(struct LinkedStack* s, int value);
int stack_pop(struct LinkedStack* s);
int stack_peek(struct LinkedStack* s);
int stack_size(struct LinkedStack* s);
void stack_display(struct LinkedStack* s);
void stack_destroy(struct LinkedStack* s);
#endif
