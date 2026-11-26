#include <stdio.h>
#include <stdlib.h>

#define MAX 5

int stack[MAX];
int top = -1;

//M-1
void push() {
    if (top == MAX - 1) {
        printf("Stack Overflow\n");
        return;
    }

    int val;
    printf("Enter the value\n");
    scanf("%d", &val);

    top++;
    stack[top] = val;

    printf("Element pushed\n");
}

//M-2
void pop() {
    if (top == -1) {
        printf("Stack Underflow\n");
        return;
    }

    printf("Deleted element is %d\n", stack[top]);
    top--;
}

//M-3
void peek() {
    if (top == -1) {
        printf("Stack is empty\n");
        return;
    }

    printf("Top element is %d\n", stack[top]);
}

//M-4
void display() {
    if (top == -1) {
        printf("Stack is empty\n");
        return;
    }

    printf("Stack elements are:\n");

    for (int i = top; i >= 0; i--) {
        printf("%d ", stack[i]);
    }

    printf("\n");
}

int main() {

    int opt = 0;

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
                push();
                break;

            case 2:
                pop();
                break;

            case 3:
                peek();
                break;

            case 4:
                display();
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