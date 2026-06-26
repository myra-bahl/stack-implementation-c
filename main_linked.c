#include <stdio.h>
#include "stack_linked.h"
void display_menu() {
    printf("\n========== LINKED STACK ==========\n");
    printf("1. Push\n2. Pop\n3. Peek\n4. Display\n5. Check if empty\n6. Get size\n7. Exit\n");
    printf("===================================\nEnter choice: ");
}
int main() {
    struct LinkedStack stack; init_stack(&stack); int choice, value;
    printf("Linked List-based Stack (No size limit)\n");
    while (1) {
        display_menu(); scanf("%d", &choice);
        switch(choice) {
            case 1: printf("Enter value: "); scanf("%d",&value); stack_push(&stack,value); break;
            case 2: stack_pop(&stack); break;
            case 3: value=stack_peek(&stack); if(value!=-1) printf("Top: %d\n",value); break;
            case 4: stack_display(&stack); break;
            case 5: printf(stack_is_empty(&stack)?"Empty.\n":"Not empty.\n"); break;
            case 6: printf("Size: %d\n",stack_size(&stack)); break;
            case 7: stack_destroy(&stack); printf("Goodbye!\n"); return 0;
            default: printf("Invalid!\n");
        }
    }
    return 0;
}
