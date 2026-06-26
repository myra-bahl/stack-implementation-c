#include <stdio.h>
#include <stdlib.h>
#include "stack_linked.h"
void init_stack(struct LinkedStack* s) { s->top = NULL; s->count = 0; }
int stack_is_empty(struct LinkedStack* s) { return s->top == NULL; }
void stack_push(struct LinkedStack* s, int value) {
    struct Node* n = (struct Node*)malloc(sizeof(struct Node));
    if (!n) { printf("Memory allocation failed!\n"); return; }
    n->data = value; n->next = s->top; s->top = n; s->count++;
    printf("Pushed %d.\n", value);
}
int stack_pop(struct LinkedStack* s) {
    if (stack_is_empty(s)) { printf("Stack Underflow!\n"); return -1; }
    struct Node* tmp = s->top; int v = tmp->data;
    s->top = s->top->next; s->count--; free(tmp);
    printf("Popped %d.\n", v); return v;
}
int stack_peek(struct LinkedStack* s) {
    if (stack_is_empty(s)) { printf("Stack is empty.\n"); return -1; }
    return s->top->data;
}
int stack_size(struct LinkedStack* s) { return s->count; }
void stack_display(struct LinkedStack* s) {
    if (stack_is_empty(s)) { printf("Stack is empty.\n"); return; }
    printf("Stack (top to bottom): ");
    struct Node* cur = s->top;
    while (cur) { printf("%d", cur->data); if (cur->next) printf(" | "); cur = cur->next; }
    printf("\n");
}
void stack_destroy(struct LinkedStack* s) {
    while (!stack_is_empty(s)) stack_pop(s);
    printf("Stack memory freed.\n");
}
