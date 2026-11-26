
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    int priority;
    struct node *next;
};

struct node *head = NULL;

void push(int val, int p) {
    struct node *ptr = malloc(sizeof(struct node));

    if (ptr == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }

    ptr->data = val;
    ptr->priority = p;
    ptr->next = NULL;

    // Insert at the beginning
    if (head == NULL || p < head->priority) {
        ptr->next = head;
        head = ptr;
    } else {
        struct node *temp = head;

        // Maintain ascending priority order
        while (temp->next != NULL &&
               temp->next->priority <= p) {
            temp = temp->next;
        }

        ptr->next = temp->next;
        temp->next = ptr;
    }

    printf("Element inserted successfully!\n");
}

void pop() {
    if (head == NULL) {
        printf("Priority Queue is empty!\n");
        return;
    }

    struct node *temp = head;
    printf("Deleted element: %d\n", temp->data);

    head = head->next;
    free(temp);
}

void peek() {
    if (head == NULL) {
        printf("Priority Queue is empty!\n");
        return;
    }

    printf("Highest priority element: %d\n", head->data);
    printf("Priority: %d\n", head->priority);
}

void display() {
    if (head == NULL) {
        printf("Priority Queue is empty!\n");
        return;
    }

    struct node *temp = head;

    printf("\nData\tPriority\n");

    while (temp != NULL) {
        printf("%d\t%d\n", temp->data, temp->priority);
        temp = temp->next;
    }
}

int main() {
    int choice, val, p;

    while (choice != 9) {
        printf("1. Push (Insert)\n");
        printf("2. Pop (Delete)\n");
        printf("3. Peek\n");
        printf("4. Display\n");
        printf("9. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter data: ");
                scanf("%d", &val);

                printf("Enter priority (smaller number = higher priority): ");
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
                printf("Invalid choice\n");
        }
    }
}
