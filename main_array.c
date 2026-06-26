#include <stdio.h>
#include "stack_array.h"
void display_menu() {
    printf("\n========== ARRAY STACK ==========\n");
    printf("1. Push\n2. Pop\n3. Peek\n4. Display\n5. Check if empty\n6. Get size\n7. Exit\n");
    printf("==================================\nEnter choice: ");
}
int main() {
    struct Stack stack; initialize(&stack); int choice, value;
    printf("Array-based Stack (Capacity: %d)\n", MAX_SIZE);
    while (1) {
        display_menu(); scanf("%d", &choice);
        switch(choice) {
            case 1: printf("Enter value: "); scanf("%d",&value); push(&stack,value); break;
            case 2: pop(&stack); break;
            case 3: value=peek(&stack); if(value!=-1) printf("Top: %d\n",value); break;
            case 4: display(&stack); break;
            case 5: printf(is_empty(&stack)?"Empty.\n":"Not empty.\n"); break;
            case 6: printf("Size: %d\n",size(&stack)); break;
            case 7: printf("Goodbye!\n"); return 0;
            default: printf("Invalid!\n");
        }
    }
    return 0;
}
