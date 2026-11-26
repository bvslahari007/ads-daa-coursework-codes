#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node* next;
};

//M-1
struct node* push(struct node* top) {
    struct node* ptr = (struct node*)malloc(sizeof(struct node));
    if (ptr == NULL) {
        printf("Stack Overflow\n");
        return top;
    }
    printf("Enter the value\n");
    scanf("%d", &ptr->data);
    ptr->next = top;
    top = ptr;
    printf("Element pushed\n");
    return top;
}

//M-2
struct node* pop(struct node* top) {
    if (top == NULL) {
        printf("Stack Underflow\n");
        return top;
    }
    struct node* temp = top;
    printf("Deleted element is %d\n", temp->data);
    top = top->next;
    free(temp);
    return top;
}

//M-3
void peek(struct node* top) {
    if (top == NULL) {
        printf("Stack is empty\n");
        return;
    }
    printf("Top element is %d\n", top->data);
}

//M-4
void display(struct node* top) {
    if (top == NULL) {
        printf("Stack is empty\n");
        return;
    }
    struct node* ptr = top;
    printf("Stack elements are:\n");
    while (ptr != NULL) {
        printf("%d ", ptr->data);
        ptr = ptr->next;
    }
    printf("\n");
}

int main() {
    int opt = 0;
    struct node* top = NULL;
    while (opt != 9) {
        printf("\nEnter your option\n");
        printf("1 -> Push\n");
        printf("2 -> Pop\n");
        printf("3 -> Peek\n");
        printf("4 -> Display\n");
        printf("9 -> Exit\n");
        scanf("%d", &opt);
        switch (opt) {
            case 1:
                top = push(top);
                break;
            case 2:
                top = pop(top);
                break;
            case 3:
                peek(top);
                break;
            case 4:
                display(top);
                break;
            case 9:
                printf("Exited the program\n");
                exit(0);
            default:
                printf("Invalid choice\n");
        }
    }

    return 0;
}