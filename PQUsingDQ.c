
#include <stdio.h>
#include <stdlib.h>

#define MAX 100

struct node {
    int data;
    int priority;
};

struct node deque[MAX];
int front = -1, rear = -1;

void push(int val, int p) {
    if (rear == MAX - 1) {
        printf("Deque is full!\n");
        return;
    }

    struct node newNode;
    newNode.data = val;
    newNode.priority = p;

    if (front == -1) {
        front = rear = 0;
        deque[rear] = newNode;
    } else {
        int i = rear;

        while (i >= front && deque[i].priority > p) {
            deque[i + 1] = deque[i];
            i--;
        }

        deque[i + 1] = newNode;
        rear++;
    }

    printf("Element inserted successfully!\n");
}

void pop() {
    if (front == -1) {
        printf("Priority Queue is empty!\n");
        return;
    }

    printf("Deleted element: %d\n", deque[front].data);

    if (front == rear) {
        front = rear = -1;
    } else {
        front++;
    }
}

void peek() {
    if (front == -1) {
        printf("Priority Queue is empty!\n");
        return;
    }

    printf("Highest priority element: %d\n",
           deque[front].data);
    printf("Priority: %d\n", deque[front].priority);
}

void display() {
    if (front == -1) {
        printf("Priority Queue is empty!\n");
        return;
    }

    printf("\nData\tPriority\n");

    for (int i = front; i <= rear; i++) {
        printf("%d\t%d\n",
               deque[i].data, deque[i].priority);
    }
}

int main() {
    int ch, val, p;

    while (1) {
        printf("1. Push (Insert)\n");
        printf("2. Pop (Delete)\n");
        printf("3. Peek\n");
        printf("4. Display\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &ch) != 1) {
            printf("Invalid input!\n");
            return 1;
        }

        switch (ch) {
            case 1:
                printf("Enter data: ");
                scanf("%d", &val);

                printf("Enter priority (smaller = higher): ");
                scanf("%d", &p);

                push(val, p);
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
                exit(0);

            default:
                printf("Invalid choice! Try again.\n");
        }
    }
}
