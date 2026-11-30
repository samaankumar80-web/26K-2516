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

int main(void) {
    int n;
    printf("Enter number of feedback entries: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid number.\n");
        return 1;
    }
    clearInput();

    char **feedback = (char **)malloc(n * sizeof(char *));
    if (feedback == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        printf("Enter feedback %d: ", i + 1);
        feedback[i] = readLine();
        if (feedback[i] == NULL) {
            printf("Memory allocation failed.\n");
            for (int j = 0; j < i; j++) {
                free(feedback[j]);
            }
            free(feedback);
            return 1;
        }
    }

    int totalChars = 0;
    int longestLen = -1;
    char *longest = NULL;

    for (int i = 0; i < n; i++) {
        char *p = feedback[i];
        int len = 0;
        while (*p != '\0') {
            len++;
            p++;
        }
        totalChars += len;
        if (len > longestLen) {
            longestLen = len;
            longest = feedback[i];
        }
    }

    printf("\nAll feedback entries:\n");
    for (int i = 0; i < n; i++) {
        printf("%d. %s\n", i + 1, feedback[i]);
    }

    printf("\nTotal characters: %d\n", totalChars);
    printf("Longest feedback (%d characters): %s\n", longestLen, longest);

    for (int i = 0; i < n; i++) {
        free(feedback[i]);
    }
    free(feedback);
    feedback = NULL;

    printf("Memory freed. Program ended.\n");
    return 0;
}
