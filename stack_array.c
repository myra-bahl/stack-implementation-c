#include <stdio.h>
#include "stack_array.h"
void initialize(struct Stack* s) { s->top = -1; }
int is_empty(struct Stack* s) { return s->top == -1; }
int is_full(struct Stack* s) { return s->top == MAX_SIZE - 1; }
int push(struct Stack* s, int value) {
    if (is_full(s)) { printf("Stack Overflow!\n"); return 0; }
    s->items[++s->top] = value; printf("Pushed %d.\n", value); return 1;
}
int pop(struct Stack* s) {
    if (is_empty(s)) { printf("Stack Underflow!\n"); return -1; }
    int v = s->items[s->top--]; printf("Popped %d.\n", v); return v;
}
int peek(struct Stack* s) {
    if (is_empty(s)) { printf("Stack is empty.\n"); return -1; }
    return s->items[s->top];
}
int size(struct Stack* s) { return s->top + 1; }
void display(struct Stack* s) {
    if (is_empty(s)) { printf("Stack is empty.\n"); return; }
    printf("Stack (top to bottom): ");
    for (int i = s->top; i >= 0; i--) { printf("%d", s->items[i]); if (i > 0) printf(" | "); }
    printf("\n");
}
