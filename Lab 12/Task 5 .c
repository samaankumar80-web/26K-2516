#include <stdio.h>
#include <stdlib.h>
#include <string.h>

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

int getCategory(char ch) {
    if (ch >= 'A' && ch <= 'Z') {
        return 0;
    }
    if (ch >= 'a' && ch <= 'z') {
        return 1;
    }
    if (ch >= '0' && ch <= '9') {
        return 2;
    }
    return 3;
}

double similarity(char *pattern, char *attempt) {
    size_t lp = strlen(pattern);
    size_t la = strlen(attempt);
    size_t longer = lp > la ? lp : la;
    size_t shorter = lp < la ? lp : la;

    if (longer == 0) {
        return 100.0;
    }

    int matches = 0;
    for (size_t i = 0; i < shorter; i++) {
        if (getCategory(pattern[i]) == getCategory(attempt[i])) {
            matches++;
        }
    }
    return (double)matches / longer * 100.0;
}

int main(void) {
    int n;
    printf("Enter number of participants: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid number.\n");
        return 1;
    }
    clearInput();

    char **attempts = (char **)calloc(n, sizeof(char *));
    if (attempts == NULL) {
        printf("Memory allocation failed.\n");
        return 1;
    }

    printf("Enter the password pattern: ");
    char *pattern = readLine();
    if (pattern == NULL) {
        printf("Memory allocation failed.\n");
        free(attempts);
        return 1;
    }

    double *scores = (double *)malloc(n * sizeof(double));
    if (scores == NULL) {
        printf("Memory allocation failed.\n");
        free(pattern);
        free(attempts);
        return 1;
    }

    int best = 0;
    for (int i = 0; i < n; i++) {
        printf("Enter password attempt of participant %d: ", i + 1);
        attempts[i] = readLine();
        if (attempts[i] == NULL) {
            printf("Memory allocation failed.\n");
            for (int j = 0; j < i; j++) {
                free(attempts[j]);
            }
            free(scores);
            free(pattern);
            free(attempts);
            return 1;
        }
        scores[i] = similarity(pattern, attempts[i]);
        if (scores[i] > scores[best]) {
            best = i;
        }
    }

    printf("\nPattern: %s\n\n", pattern);
    for (int i = 0; i < n; i++) {
        printf("Participant %d: %s -> %.2f%%\n", i + 1, attempts[i], scores[i]);
    }

    printf("\nHighest similarity: Participant %d, password \"%s\" with %.2f%%\n",
           best + 1, attempts[best], scores[best]);

    for (int i = 0; i < n; i++) {
        free(attempts[i]);
    }
    free(attempts);
    free(scores);
    free(pattern);

    printf("Memory freed. Program ended.\n");
    return 0;
}