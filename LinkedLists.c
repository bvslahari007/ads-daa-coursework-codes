//
// Created by Lahari on 08-07-2026.
//
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node* next;
};

//M-1
struct node* create(struct node* head) {
    struct node* ptr = (struct node*)malloc(sizeof(struct node));
    if (ptr == NULL) {
        printf("Not allocated\n");
        return head;
    }
    printf("Enter the data\n");
    scanf("%d", &ptr->data);
    ptr->next = head;
    head = ptr;
    printf("Node inserted\n");
    return head;
}

//M-2
struct node* insertNode(struct node* head) {
    int val, pos;
    printf("Enter value\n");
    scanf("%d", &val);
    struct node* ptr = (struct node*)malloc(sizeof(struct node));
    if (ptr == NULL) {
        printf("Not allocated\n");
        return head;
    }
    printf("Enter position\n");
    scanf("%d", &pos);

    if (pos == 1) {
        ptr->data = val;
        ptr->next = head;
        head = ptr;
        printf("Inserted at the beginning\n");
        return head;
    }
    else {
        struct node* temp = head;
        for (int i = 1; i < pos - 1; i++) {
            if (temp == NULL) {
                printf("Position not present\n");
                free(ptr);
                return head;
            }
            temp = temp->next;
        }
        if (temp == NULL) {
            printf("Position not present\n");
            free(ptr);
            return head;
        }
        ptr->data = val;
        ptr->next = temp->next;
        temp->next = ptr;
        printf("Inserted at position %d\n", pos);
        return head;
    }
}

//M-3
void display(struct node* head) {
    struct node* ptr = head;
    while (ptr != NULL) {
        printf("%d ", ptr->data);
        ptr = ptr->next;
    }
    printf("\n");
}

//M-4
struct node* deleteNode(struct node* head) {
    int pos;
    printf("Enter the position\n");
    scanf("%d", &pos);

    if (head == NULL) {
        printf("List is empty, can't delete\n");
        return head;
    }

    if (pos == 1) {
        struct node* temp = head;
        head = head->next;
        free(temp);
        printf("Deleted first element\n");
        return head;
    }

    struct node* temp = head;
    for (int i = 1; i < pos - 1; i++) {
        if (temp == NULL) {
            printf("Position not present\n");
            return head;
        }
        temp = temp->next;
    }

    if (temp == NULL || temp->next == NULL) {
        printf("Position not present\n");
        return head;
    }

    struct node* toDelete = temp->next;
    temp->next = toDelete->next;
    free(toDelete);
    printf("Deleted node at position %d\n", pos);
    return head;
}

void search(struct node* head) {
    struct node* ptr = head;
    int val = 0;
    printf("Enter the val you want to search\n");
    scanf("%d", &val);
    while (ptr != NULL) {
        if (ptr->data == val) {
            printf("Element found\n");
            return;
        }
        ptr = ptr->next;
    }
    printf("Not found\n");
}

int main() {
    int opt = 0;
    struct node* head = NULL;
    while (opt != 9) {
        printf("Enter your option\n");
        printf("1 -> Create node\n");
        printf("2 -> Print the list\n");
        printf("3 -> Insert element in the list\n");
        printf("4 -> Delete an element in the list\n");
        printf("5 -> Search for an element\n");
        printf("9 -> Exit\n");
        scanf("%d", &opt);
        switch (opt) {
            case 1: head = create(head); break;
            case 2: display(head); break;
            case 3: head = insertNode(head); break;
            case 4: head = deleteNode(head); break;
            case 5: search(head); break;
            case 9:
                printf("Exited the program\n");
                exit(0);
            default:
                printf("Invalid choice\n");
                break;
        }
    }
    return 0;
}