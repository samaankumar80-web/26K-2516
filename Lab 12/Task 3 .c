#include <stdio.h>
#include <stdlib.h>

void clearInput(void) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {
    }
}

char *readLine(void) {
    size_t cap = 16, len = 0;
    char *s = (char *)malloc(cap);
    if (s == NULL) {
        return NULL;
    }
    int c;
    while ((c = getchar()) != '\n' && c != EOF) {
        if (len + 1 >= cap) {
            cap *= 2;
            char *tmp = (char *)realloc(s, cap);
            if (tmp == NULL) {
                free(s);
                return NULL;
            }
            s = tmp;
        }
        s[len++] = (char)c;
    }
    s[len] = '\0';
    return s;
}

int containsDigit(char *str) {
    while (*str != '\0') {
        if (*str >= '0' && *str <= '9') {
            return 1;
        }
        str++;
    }
    return 0;
}

int main(void) {
    int n;
    printf("Enter number of usernames: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid number.\n");
        return 1;
    }
    clearInput();

    char **users = (char **)malloc(n * sizeof(char *));
    if (users == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("Enter username %d: ", i + 1);
        users[i] = readLine();
        if (users[i] == NULL) {
            printf("Memory allocation failed.\n");
            for (int j = 0; j < i; j++) {
                free(users[j]);
            }
            free(users);
            return 1;
        }
    }

    int count = 0;
    for (int i = 0; i < n; i++) {
        if (containsDigit(users[i])) {
            free(users[i]);
        } else {
            users[count++] = users[i];
        }
    }

    printf("\nValid usernames (no digits):\n");
    if (count == 0) {
        printf("None.\n");
    }
    for (int i = 0; i < count; i++) {
        printf("%d. %s\n", i + 1, users[i]);
    }

    for (int i = 0; i < count; i++) {
        free(users[i]);
    }
    free(users);
    users = NULL;

    printf("Memory freed. Program ended.\n");
    return 0;
}