
#include <stdio.h>
#include <stdlib.h>

#define MAX 50

int heap[MAX];
int size = 0;

void enqueue(int value)
{
    int i, parent, temp;

    if (size == MAX) {
        printf("Queue Overflow\n");
        return;
    }

    i = size;
    heap[i] = value;
    size++;

    while (i > 0) {
        parent = (i - 1) / 2;

        if (heap[parent] >= heap[i])
            break;

        temp = heap[parent];
        heap[parent] = heap[i];
        heap[i] = temp;

        i = parent;
    }
}

void dequeue()
{
    int i, left, right, largest, temp;

    if (size == 0) {
        printf("Queue Underflow\n");
        return;
    }

    printf("Deleted element: %d\n", heap[0]);

    heap[0] = heap[size - 1];
    size--;

    i = 0;

    while (1) {
        left = 2 * i + 1;
        right = 2 * i + 2;
        largest = i;

        if (left < size && heap[left] > heap[largest])
            largest = left;

        if (right < size && heap[right] > heap[largest])
            largest = right;

        if (largest == i)
            break;

        temp = heap[i];
        heap[i] = heap[largest];
        heap[largest] = temp;

        i = largest;
    }
}

void peek()
{
    if (size == 0) {
        printf("Queue is empty\n");
        return;
    }

    printf("Highest priority element: %d\n", heap[0]);
}

void display()
{
    int i;

    if (size == 0) {
        printf("Queue is empty\n");
        return;
    }

    printf("Priority Queue: ");

    for (i = 0; i < size; i++)
        printf("%d ", heap[i]);

    printf("\n");
}

int main()
{
    int ch, value;

    while (1) {
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Peek\n");
        printf("4. Display\n");
        printf("9. Exit\n");

        printf("Enter choice: ");

        if (scanf("%d", &ch) != 1) {
            printf("Invalid input\n");
            return 1;
        }

        switch (ch) {
            case 1:
                printf("Enter value: ");

                if (scanf("%d", &value) != 1) {
                    printf("Invalid input\n");
                    return 1;
                }

                enqueue(value);
                break;

            case 2:
                dequeue();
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
                printf("Invalid choice\n");
        }
    }

    return 0;
}
