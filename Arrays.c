//
// Created by Lahari on 01-07-2026.
//

#include <stdio.h>
#include <stdlib.h>

int a[100];
int n;

void PrintArray(int a[]) {
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
}

void CreateGeneralArray(int a[]) {
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
}

int Search(int a[]) {
    int search;
    printf("Enter your search element\n");
    scanf("%d", &search);

    for (int i = 0; i < n; i++) {
        if (a[i] == search) {
            return 1;
        }
    }
    return 0;
}

void InsertPos(int a[]) {
    int elem;
    int pos;
    int len = sizeof(a)/sizeof(a[0]);
    printf("Enter the element");
    scanf("%d", &elem);
    printf("Enter the position\n");
    scanf("%d", &pos);

    if (pos > len) {
        printf("Cannot print\n");
        return;
    }

    for (int i = n; i > pos; i--) {
        a[i] = a[i-1];
    }
    a[pos] = elem;
    n = n + 1;
}

void DeletePos(int a[]) {
    int pos;
    printf("Enter the position\n");
    scanf("%d", &pos);
    if (pos >= n || pos < 0 || n == 0) {
        printf("Not available\n");
        return;
    }
    for (int i = pos; i < n; i++) {
        a[i] = a[i+1];
    }
}

int main() {
    int opt = 0;
    while (opt != 9) {
        printf("Enter your option\n");
        printf("1 -> Create a general array\n");
        printf("2 -> Print the array\n");
        printf("3 -> Insert element in a position\n");
        printf("4 -> Delete at a position\n");
        printf("5 -> Search for an element\n");
        printf("9 -> Exit\n");

        scanf("%d", &opt);

        switch (opt) {
            case 1:printf("Enter the number of elements\n");
                scanf("%d", &n);
                CreateGeneralArray(a);
                break;
            case 2: PrintArray(a);
                break;
            case 3: InsertPos(a);
                break;
            case 4: DeletePos(a);
                break;
            case 5: int k;
                k = Search(a);
                printf("Result %d", k);
                break;
            default:
                printf("Invalid choice!");
                break;
            case 9: printf("Program exited\n");
                exit(0);

        }
    }
}
