//
// Created by Lahari on 12-08-2026.
//
#include <stdio.h>
#define MAX 10
int a[MAX];
int n;

int noOfDigits(int num){
    if(num == 0) return 1;
    int c = 0;
    while(num != 0){
        c++;
        num /= 10;
    }
    return c;
}

int maximumNum(int a[], int n){
    int maxi = -1;
    int i;
    for(i = 0; i < n; i++){
        if(maxi < a[i]){
            maxi = a[i];
        }
    }
    return maxi;
}

void bucketCreation(int a[], int n, int div){
    int final[MAX];
    int count[10] = {0}; //frequency of number of digits
    int i;
    //occurences of each digit
    for(i = 0; i < n; i++){
        int quo = (a[i] / div) % 10;
        count[quo]++;
    }
    for(j = 0; j < n; j++){
        a[i] = final[i];
    }
    return a;
}

void radixSort(int a[], int n){
    int large = maximumNum(a, n);
    int passes = noOfDigits(large);
    int i;
    int div = 1;
    for(i = 0; i < passes; i++){
        div *= 10;
        bucketCreation(a, n, div);
    }

    printf("Sorted Array\n");
    for(i = 0; i < n; i++){
        printf("%d ", &a[i]);
    }
}

int main(){
    int i;
    printf("No. of elements\n");
    scanf("%d", &n);
    printf("Enter the elements for the array\n");
    for(i = 0; i < n; i++){
        scanf("%d", &a[i]);
    }

    radixSort(a, n);

}

