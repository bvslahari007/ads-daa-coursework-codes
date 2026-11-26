//
// Created by Lahari on 22-07-2026.
//

#include <stdio.h>
#include <stdlib.h>

#define MAX 4

int queue[MAX];
int front = -1;
int rear = -1;

//M-1
void enqueue() {
    int n;
    if (((rear + 1) % MAX) == front){
        printf("Queue is full\n");
        return;
    }
    printf("Enter the value\n");
    scanf("%d", &n);
    if (rear == -1) {
        front = 0;
        rear = 0;
        queue[rear] = n;
        printf("Element added\n");
        return;
    }
    rear = (rear + 1) % MAX;
    queue[rear] = n;
    size++;
    printf("Added element\n");
    return;
}

//M-2
int dequeue() {
    if (front == -1) {
        printf("Queue is empty\n");
        return;
    }
    int x = queue[front];
    front = (front + 1) % MAX;
    return x;
}

//M-3
int peek() {
    if (front == -1) {
        printf("Empty queue\n");
        return 0;
    }
    return queue[front];
}

//M-4
void display() {
    if (front == -1)2 {
        printf("Empty queue\n");
        return;
    }
    while (1) {
        printf("%d ", q[i]);
        if (i == rear) {
            break;
        }
        i = (i + 1) % MAX;
    }
    return;
}

int main() {

    int opt = 0;

    while (opt != 9) {

        printf("\nEnter your option\n");
        printf("1 -> Enqueue\n");
        printf("2 -> Dequeue\n");
        printf("3 -> Peek\n");
        printf("4 -> Display\n");
        printf("9 -> Exit\n");

        scanf("%d", &opt);

        switch (opt) {

            case 1:
                enqueue();
                break;

            case 2:
                int x = dequeue();
                printf("Element deleted %d", x);
                break;

            case 3:
                int p = peek();
                printf("First element %d\n", p);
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
