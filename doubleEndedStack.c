//
// Created by Lahari on 02-09-2026.
//

#include <stdio.h>
#include <stdlib.h>

#define N 11

int stack[N];
int top1 = -1;
int top2 = N;

// Push into Stack 1
void push1(int val) {
    if (top1 + 1 == top2) {
        printf("Stack Overflow\n");
        return;
    }

    stack[++top1] = val;
    printf("Element pushed\n");
}

// Push into Stack 2
void push2(int val) {
    if (top1 + 1 == top2) {
        printf("Stack Overflow\n");
        return;
    }

    stack[--top2] = val;
    printf("Element pushed\n");
}

// Pop from Stack 1
void pop1() {
    if (top1 == -1) {
        printf("Stack Underflow\n");
        return;
    }

    printf("Deleted element is %d\n", stack[top1]);
    top1--;
}

// Pop from Stack 2
void pop2() {
    if (top2 == N) {
        printf("Stack Underflow\n");
        return;
    }

    printf("Deleted element is %d\n", stack[top2]);
    top2++;
}

// Peek Stack 1
void peek1() {
    if (top1 == -1) {
        printf("Stack is empty\n");
        return;
    }

    printf("Top element is %d\n", stack[top1]);
}

// Peek Stack 2
void peek2() {
    if (top2 == N) {
        printf("Stack is empty\n");
        return;
    }

    printf("Top element is %d\n", stack[top2]);
}

// Display both stacks
void display() {

    // Display Stack 1
    if (top1 == -1) {
        printf("Stack 1 is empty\n");
    }
    else {
        printf("Stack 1 elements are:\n");

        for (int i = top1; i >= 0; i--) {
            printf("%d ", stack[i]);
        }

        printf("\n");
    }

    // Display Stack 2
    if (top2 == N) {
        printf("Stack 2 is empty\n");
    }
    else {
        printf("Stack 2 elements are:\n");

        for (int i = top2; i < N; i++) {
            printf("%d ", stack[i]);
        }

        printf("\n");
    }
}

int main() {

    int opt;

    while (1) {

        printf("\nEnter your option\n");
        printf("1 -> Push1\n");
        printf("2 -> Push2\n");
        printf("3 -> Pop1\n");
        printf("4 -> Pop2\n");
        printf("5 -> Peek1\n");
        printf("6 -> Peek2\n");
        printf("7 -> Display\n");
        printf("9 -> Exit\n");

        scanf("%d", &opt);

        switch (opt) {

            case 1: {
                int val;
                printf("Enter the value: ");
                scanf("%d", &val);
                push1(val);
                break;
            }

            case 2: {
                int val;
                printf("Enter the value: ");
                scanf("%d", &val);
                push2(val);
                break;
            }

            case 3:
                pop1();
                break;

            case 4:
                pop2();
                break;

            case 5:
                peek1();
                break;

            case 6:
                peek2();
                break;

            case 7:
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