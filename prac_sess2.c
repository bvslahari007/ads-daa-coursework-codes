//
// Created by Lahari on 06-11-2026.
//

#include <stdio.h>
#include <stdlib.h>

#define N 10

int stack[N];
int top1 = -1;
int top2 = N;

void push1() {
    if (top1 + 1 == top2) {
        printf("OVERFLOW\n");
        return;
    }
    int x;
    printf("Enter the number\n");
    scanf("%d", &x);
    stack[++top1] = x;
    printf("Added\n");
    return;
}

void push2() {
    if (top1 + 1 == top2) {
        printf("OVERFLOW\n");
        return;
    }
    int x;
    printf("Enter the number\n");
    scanf("%d", &x);
    stack[--top2] = x;
    printf("Added\n");
    return;
}

void pop1() {
    if (top1 == -1) {
        printf("UNDERFLOW");
        return;
    }
    int x = stack[top1--];
    printf("%d popped", x);
    return;
}

void pop2() {
    if (top2 == N) {
        printf("UNDERFLOW");
        return;
    }
    int x = stack[top2++];
    printf("%d popped", x);
    return;
}

void peek1() {
    if (top1 == -1) {
        printf("UNDERFLOW");
        return;
    }
    printf("%d", stack[top1]);
    return;
}

void peek2() {
    if (top2 == N) {
        printf("UNDERFLOW");
        return;
    }
    printf("%d", stack[top2]);
    return;
}

void display() {
    if (top1 == -1) {
        printf("UNDERFLOW");
    }else {
        printf("TOP1\n");
        for (int i = top1; i >= 0; i--) {
            printf("%d ", stack[i]);
        }
    }
    printf("\n");
    if (top2 == N) {
        printf("UNDERFLOW");
    }
    else {
        printf("TOP2\n");
        for (int i = top2; i < N; i++) {
            printf("%d ", stack[i]);
        }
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
                push1();
                break;
            }

            case 2: {
                push2();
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




