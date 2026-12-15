/*
 * Name: Lyn Nova Navarro Ampaso
 * Section: B182
 * Purpose: Displays student names, name lengths, and scores using a struct,
 *          finds the top scorer, and searches by name using fgets and strcmp.
 */
#include <stdio.h>
#include <string.h>

struct Student {
    char name[30];
    int score;
};

int main(void) {
    struct Student list[3] = {
        {"Ana Reyes", 88},
        {"Ben Cruz", 92},
        {"Carla Dizon", 79}
    };

    int top_idx = 0;

    for (int i = 0; i < 3; i++) {
        size_t len = strlen(list[i].name);
        printf("%d. %s (%zu letters) - %d\n", i + 1, list[i].name, len, list[i].score);
        if (list[i].score > list[top_idx].score) {
            top_idx = i;
        }
    }

    printf("Top scorer: %s with %d\n", list[top_idx].name, list[top_idx].score);

    char query[30];
    printf("Enter a name to search: ");
    if (fgets(query, sizeof(query), stdin) != NULL) {
        query[strcspn(query, "\r\n")] = '\0';

        int found_idx = -1;
        for (int i = 0; i < 3; i++) {
            if (strcmp(list[i].name, query) == 0) {
                found_idx = i;
                break;
            }
        }

        if (found_idx != -1) {
            printf("%s is on the list, score %d\n", list[found_idx].name, list[found_idx].score);
        } else {
            printf("%s is not found\n", query);
        }
    }

    return 0;
}