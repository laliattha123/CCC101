/*
 * Name: Lyn Nova Navarro Ampaso
 * Section: B182
 * Purpose: Searches an array using linearSearch and sorts it in ascending
 *          order using bubbleSort.
 */
#include <stdio.h>

int linearSearch(const int a[], int n, int target) {
    for (int i = 0; i < n; i++) {
        if (a[i] == target) {
            return i;
        }
    }
    return -1;
}

void bubbleSort(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (a[j] > a[j + 1]) {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
}

void printArray(const int a[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d", a[i]);
        if (i < n - 1) {
            printf(" ");
        }
    }
    printf("\n");
}

int main(void) {
    int data[6] = {42, 15, 8, 23, 4, 16};
    int n = 6;
    int target;

    printf("Original: ");
    printArray(data, n);

    printf("Enter a number to search: ");
    scanf("%d", &target);

    int index = linearSearch(data, n, target);
    if (index != -1) {
        printf("Found %d at index %d\n", target, index);
    } else {
        printf("%d not found\n", target);
    }

    bubbleSort(data, n);

    printf("Sorted: ");
    printArray(data, n);

    return 0;
}