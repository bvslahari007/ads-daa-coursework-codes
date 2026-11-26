//
// Created by Lahari on 10-08-2026.
//

#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left;
    struct node *right;
};

struct node *root = NULL;

// M-1
struct node *insert(struct node *root, int value) {

    if (root == NULL) {

        struct node *ptr = (struct node *)malloc(sizeof(struct node));

        ptr->data = value;
        ptr->left = NULL;
        ptr->right = NULL;

        return ptr;
    }

    if (value < root->data) {
        root->left = insert(root->left, value);
    }
    else if (value > root->data) {
        root->right = insert(root->right, value);
    }

    return root;
}

// M-2
struct node *findMin(struct node *root) {

    while (root->left != NULL) {
        root = root->left;
    }

    return root;
}

// M-3
struct node *deleteNode(struct node *root, int value) {

    if (root == NULL) {
        return NULL;
    }

    if (value < root->data) {
        root->left = deleteNode(root->left, value);
    }
    else if (value > root->data) {
        root->right = deleteNode(root->right, value);
    }
    else {

        // No child
        if (root->left == NULL && root->right == NULL) {
            free(root);
            return NULL;
        }

        // One child (right)
        if (root->left == NULL) {
            struct node *temp = root->right;
            free(root);
            return temp;
        }

        // One child (left)
        if (root->right == NULL) {
            struct node *temp = root->left;
            free(root);
            return temp;
        }

        // Two children
        struct node *temp = findMin(root->right);

        root->data = temp->data;

        root->right = deleteNode(root->right, temp->data);
    }

    return root;
}

// M-4
void inorder(struct node *root) {

    if (root == NULL) {
        return;
    }

    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}

// M-5
void display() {

    if (root == NULL) {
        printf("Tree is empty\n");
        return;
    }

    printf("BST: ");
    inorder(root);
    printf("\n");
}

int main() {

    int opt = 0;
    int value;

    while (opt != 9) {

        printf("\nEnter your option\n");
        printf("1 -> Insert\n");
        printf("2 -> Delete\n");
        printf("3 -> Display\n");
        printf("9 -> Exit\n");

        scanf("%d", &opt);

        switch (opt) {

            case 1:

                printf("Enter value\n");
                scanf("%d", &value);

                root = insert(root, value);

                printf("Node inserted\n");
                break;

            case 2:

                printf("Enter value to delete\n");
                scanf("%d", &value);

                root = deleteNode(root, value);

                printf("Deletion done\n");
                break;

            case 3:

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