#include <stdio.h>
#include <stdlib.h>

// Calculates and prints total, average, and index of lowest stock
void showStats(int *stock, int n) {
    int total = 0;
    int minIndex = 0;

    for (int i = 0; i < n; i++) {
        total += stock[i];
        if (stock[i] < stock[minIndex]) {
            minIndex = i;
        }
    }

    double average = (double)total / n;

    printf("\n--- Stock Report ---\n");
    printf("Total stock: %d\n", total);
    printf("Average stock per category: %.2f\n", average);
    printf("Category with lowest stock: index %d (stock = %d)\n",
           minIndex, stock[minIndex]);
}

int main(void) {
    int n;

    // 1. Ask for number of categories
    printf("Enter number of book categories: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Invalid number of categories.\n");
        return 1;
    }

    // Allocate memory dynamically
    int *stock = (int *)malloc(n * sizeof(int));
    if (stock == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    // 2. Accept stock for each category
    for (int i = 0; i < n; i++) {
        printf("Enter stock for category %d: ", i);
        scanf("%d", &stock[i]);
    }

    // 3. Display results
    showStats(stock, n);

    // 4. Update stock
    char choice;
    printf("\nDo you want to update a category's stock? (y/n): ");
    scanf(" %c", &choice);

    while (choice == 'y' || choice == 'Y') {
        int index, newStock;

        printf("Enter category index (0 to %d): ", n - 1);
        scanf("%d", &index);

        if (index < 0 || index >= n) {
            printf("Invalid index!\n");
        } else {
            printf("Enter new stock quantity: ");
            scanf("%d", &newStock);
            stock[index] = newStock;
            showStats(stock, n);   // show updated results
        }

        printf("\nUpdate another category? (y/n): ");
        scanf(" %c", &choice);
    }

    // 5. Free memory
    free(stock);
    stock = NULL;

    printf("Memory freed. Program ended.\n");
    return 0;
}