/*
 * Name: Lyn Nova Navarro Ampaso
 * Section: B182
 * Purpose: Swaps two integers using pointers and prints their values
 *          before/after swapping along with the memory address of x.
 */
#include <stdio.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main(void) {
    int x, y;

    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    printf("Before: x=%d y=%d\n", x, y);
    swap(&x, &y);
    printf("After:  x=%d y=%d\n", x, y);
    printf("Address of x: %p\n", (void *)&x);

    return 0;
}