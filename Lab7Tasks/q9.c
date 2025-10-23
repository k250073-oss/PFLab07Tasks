#include <stdio.h>
#include <string.h>

int main() {
    char s[200], w[50], biggest[50];
    int i = 0, j = 0, maxLen = 0, currentLen = 0;

    printf("Enter a sentence: ");
    fgets(s, sizeof(s), stdin);

    while (s[i] != '\0') {
        if (s[i] != ' ' && s[i] != '\n') {
            w[j++] = s[i];
        } else {
            w[j] = '\0';
            currentLen = strlen(w);

            if (currentLen > maxLen) {
                maxLen = currentLen;
                strcpy(biggest, w);
            }

            j = 0;
        }
        i++;
    }
    w[j] = '\0';
    currentLen = strlen(w);
    if (currentLen > maxLen) {
        maxLen = currentLen;
        strcpy(biggest, w);
    }

    printf("\nThe longest word is: %s\n", biggest);
    printf("Length: %d\n", maxLen);

    return 0;
}
