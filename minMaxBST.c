
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left;
    struct node *right;
};

struct node *root = NULL;

// Create a new node
struct node *createNode(int val) {
    struct node *newNode =
        (struct node *)malloc(sizeof(struct node));

    if (newNode == NULL) {
        printf("Memory allocation failed!\n");
        exit(1);
    }

    newNode->data = val;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

struct node *insert(struct node *root, int val) {
    if (root == NULL) {
        return createNode(val);
    }

    if (val < root->data) {
        root->left = insert(root->left, val);
    } else if (val > root->data) {
        root->right = insert(root->right, val);
    } else {
        printf("Duplicate elements are not allowed!\n");
    }

    return root;
}

struct node *findMin(struct node *root) {
    if (root == NULL) {
        return NULL;
    }

    while (root->left != NULL) {
        root = root->left;
    }

    return root;
}

struct node *findMax(struct node *root) {
    if (root == NULL) {
        return NULL;
    }

    while (root->right != NULL) {
        root = root->right;
    }

    return root;
}


int main() {
    int ch, val;
    struct node *temp;

    while (1) {
        printf("1. Insert\n");
        printf("2. Find Minimum\n");
        printf("3. Find Maximum\n");
        printf("4. Display Inorder\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1:
                printf("Enter value to insert: ");
                scanf("%d", &val);
                root = insert(root, val);
                break;

            case 2:
                temp = findMin(root);

                if (temp == NULL) {
                    printf("BST is empty!\n");
                } else {
                    printf("Minimum element = %d\n",
                           temp->data);
                }
                break;

            case 3:
                temp = findMax(root);

                if (temp == NULL) {
                    printf("BST is empty!\n");
                } else {
                    printf("Maximum element = %d\n",
                           temp->data);
                }
                break;

            case 5:
                printf("Exiting program...\n");
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }
}
