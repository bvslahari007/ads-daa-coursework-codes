//
// Created by Lahari on 07-07-2026.
//

// PRACTICE CODES

#include <stdlib.h>
#include <stdio.h>
// Insert at the beginning
struct node {
    int data;
    struct node *next;
};

struct node *head = NULL;

void beginInsert(int val) {
    struct node *ptr;
    ptr = (struct node*)malloc((sizeof(struct node)));
    if (ptr == NULL) {
        printf("Overflow\n");
        return;
    }
    ptr->data = val;
    ptr->next =head;
    head = ptr;
    printf("Node inserted\n");
    return;
}

void beginDelete() {
    if (head == NULL) {
        printf("The list is empty");
        return;
    }
    if (head->next == NULL) {
        free(head);
        head = NULL;
        printf("Cleared single element\n");
        return;
    }
    struct node *ptr = head;
    head = head->next;
    free(ptr);
    printf("Node deleted\n");
    return;

}

void display(struct node* head) {
    struct node *ptr = head;
    while (ptr != NULL) {
        printf("%d ", ptr->data);
        ptr = ptr->next;
    }
}

void search(struct node *head, int val) {
    struct node* ptr = head;
    while (ptr != NULL) {
        if (ptr->data == val) {
            printf("Found the element\n");
            return;
        }
        ptr = ptr->next;
    }
    printf("Element not found\n");
    return;
}

int main() {
    beginInsert(45);
    beginInsert(56);
    display(head);
}
