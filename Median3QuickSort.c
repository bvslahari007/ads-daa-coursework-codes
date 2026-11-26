//
// Created by Lahari on 12-08-2026.
//

#include <stdio.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int median(int arr[], int low, int high) {

    int mid = (low + high) / 2;

    if (arr[low] > arr[mid])
        swap(&arr[low], &arr[mid]);

    if (arr[low] > arr[high])
        swap(&arr[low], &arr[high]);

    if (arr[mid] > arr[high])
        swap(&arr[mid], &arr[high]);

    swap(&arr[mid], &arr[high - 1]);

    return arr[high - 1];
}

int partition(int arr[], int low, int high) {

    int pivot = median(arr, low, high);

    int i = low;
    int j = high - 1;

    while (1) {

        while (arr[++i] < pivot);
        while (arr[--j] > pivot);

        if (i >= j)
            break;

        swap(&arr[i], &arr[j]);
    }

    swap(&arr[i], &arr[high - 1]);

    return i;
}

void quickSort(int arr[], int low, int high) {

    if (low >= high)
        return;

    int p = partition(arr, low, high);

    quickSort(arr, low, p - 1);
    quickSort(arr, p + 1, high);
}

int main() {

    int n;

    printf("Enter number of elements\n");
    scanf("%d", &n);

    int arr[n];

    printf("Enter elements\n");

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    quickSort(arr, 0, n - 1);

    printf("Sorted array:\n");

    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}