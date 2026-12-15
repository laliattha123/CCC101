/*
 * Name: Lyn Nova Navarro Ampaso
 * Section: B182
 * Purpose: Reads 6 quiz scores into an array and prints sum, average,
 *          highest score and index, lowest score and index, and count above average.
 */
#include <stdio.h>

#define SIZE 6

int main(void) {
    int scores[SIZE];
    int sum = 0;
    int highest, highest_idx = 0;
    int lowest, lowest_idx = 0;
    int above_avg = 0;

    printf("Enter 6 scores: ");
    for (int i = 0; i < SIZE; i++) {
        scanf("%d", &scores[i]);
        sum += scores[i];
    }

    highest = scores[0];
    lowest = scores[0];

    for (int i = 1; i < SIZE; i++) {
        if (scores[i] > highest) {
            highest = scores[i];
            highest_idx = i;
        }
        if (scores[i] < lowest) {
            lowest = scores[i];
            lowest_idx = i;
        }
    }

    double average = (double)sum / SIZE;

    for (int i = 0; i < SIZE; i++) {
        if ((double)scores[i] > average) {
            above_avg++;
        }
    }

    printf("Sum: %d\n", sum);
    printf("Average: %.2f\n", average);
    printf("Highest: %d at index %d\n", highest, highest_idx);
    printf("Lowest: %d at index %d\n", lowest, lowest_idx);
    printf("Scores above average: %d\n", above_avg);

    return 0;
}