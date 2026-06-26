#ifndef STACK_ARRAY_H
#define STACK_ARRAY_H
#define MAX_SIZE 100
struct Stack { int items[MAX_SIZE]; int top; };
void initialize(struct Stack* s);
int is_empty(struct Stack* s);
int is_full(struct Stack* s);
int push(struct Stack* s, int value);
int pop(struct Stack* s);
int peek(struct Stack* s);
int size(struct Stack* s);
void display(struct Stack* s);
#endif
