//
// Created by Lahari on 23-09-2026.
//
#include <stdio.h>
#include <stdlib.h>
#define MAX 100

int stack[MAX];
int minStack[MAX];
int maxStack[MAX];
int top = -1;
int topMIN = -1;
int topMAX = -1;

void pop() {
    if (top == -1) {
        printf("Can't pop\n");
        return;
    }
    int t = stack[top--];
    if (t == maxStack[topMAX]) {
        topMAX--;
    }
    if (t == minStack[topMIN]) {
        topMIN--;
    }
    printf("Deletion done\n");
    return;
}

void print() {
    if (top == -1) {
        printf("Empty stack\n");
        return;
    }
    printf("Minimum element: %d\n", minStack[topMIN]);
    printf("Maximum element: %d\n", maxStack[topMAX]);
    return;
}

void push(int x) {
    if (top == MAX - 1) {
        printf("STACK IS FULLL\n");
        return;
    }
    // if array is empty
    if (top == -1) {
        top = 0;
        stack[top] = x;
        if(topMIN == -1 || x <= minStack[topMIN]) {
            minStack[++topMIN] = x;
        }
        if(topMAX == -1 || x >= maxStack[topMAX]) {
            maxStack[++topMAX] = x;
        }

        printf("First element is added\n");
        return;
    }
    stack[++top] = x;
    if (x >= maxStack[topMAX]) {
        maxStack[++topMAX] = x;
    }
    if (x <= minStack[topMIN]) {
        minStack[++topMIN] = x;
    }
    printf("Pushed the stuff\n");
    return;
}

int main() {
    int opt = 0;
    while (opt != 9) {
        printf("Choose your option:\n");
        printf("1 -> Add the elements\n2 -> Delete top\n3 -> Print MAX and MIN elements\n9->Exitttt\n");
        scanf("%d", &opt);
        switch (opt) {
            case 1:
                int n;
                printf("Enter the number of elements you wanna add: \n");
                scanf("%d", &n);

                for (int i = 0; i < n; i++) {
                    int ip;
                    printf("Enter Element %d\n", i);
                    scanf("%d", &ip);
                    push(ip);
                }
                break;
            case 2: pop(); break;
            case 3: print(); break;
            case 9: exit(0);
        }
    }

}