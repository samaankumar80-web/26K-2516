#include <stdio.h>
#include <stdlib.h>

void showStats(int *ratings, int n) {
    int total = 0;
    int maxIndex = 0;

    for (int i = 0; i < n; i++) {
        total += ratings[i];
        if (ratings[i] > ratings[maxIndex]) {
            maxIndex = i;
        }
    }

    double average = (double)total / n;

    printf("\n--- Rating Report ---\n");
    printf("Total ratings: %d\n", total);
    printf("Average ratings per category: %.2f\n", average);
    printf("Category with highest rating count: %d (count = %d)\n",
           maxIndex + 1, ratings[maxIndex]);
}

int main(void) {
    int n;
    printf("Enter number of movie categories: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid number of categories.\n");
        return 1;
    }

    int *ratings = (int *)malloc(n * sizeof(int));
    if (ratings == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("Enter rating count for category %d: ", i + 1);
        scanf("%d", &ratings[i]);
    }

    showStats(ratings, n);

    char choice;
    printf("\nDo you want to update a category? (y/n): ");
    scanf(" %c", &choice);

    while (choice == 'y' || choice == 'Y') {
        int category, newCount;

        printf("Enter category number (1 to %d): ", n);
        scanf("%d", &category);

        if (category < 1 || category > n) {
            printf("Invalid category!\n");
        } else {
            printf("Enter new rating count: ");
            scanf("%d", &newCount);
            ratings[category - 1] = newCount;
            showStats(ratings, n);
        }

        printf("\nUpdate another category? (y/n): ");
        scanf(" %c", &choice);
    }

    free(ratings);
    ratings = NULL;

    printf("Memory freed. Program ended.\n");
    return 0;
}