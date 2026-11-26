//
// Created by Lahari on 09-08-2026.
//

#include <stdio.h>

int interpolationSearch(int arr[], int n, int key) {

    int low = 0;
    int high = n - 1;

    while (low <= high && key >= arr[low] && key <= arr[high]) {

        int mid = low + ((key - arr[low]) * (high - low))
                          / (arr[high] - arr[low]);

        if (arr[mid] == key) {
            return mid;
        }

        if (arr[mid] < key) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }

    return -1;
}

int main() {

    int n;
    int key;

    printf("Enter number of elements\n");
    scanf("%d", &n);

    int arr[n];

    printf("Enter sorted elements\n");

    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter element to search\n");
    scanf("%d", &key);

    int index = interpolationSearch(arr, n, key);

    if (index == -1) {
        printf("Element not found\n");
    }
    else {
        printf("Element found at index %d\n", index);
    }

    return 0;
}