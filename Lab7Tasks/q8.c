#include <stdio.h> //with use of fgets function instead of gets, that inused in previous question.

int main() {
    char str1[100], str2[100];
    int i = 0, flag = 0;

    printf("Enter first string\n ");
    fgets(str1, sizeof(str1), stdin);

    printf("Enter second string\n ");
    fgets(str2, sizeof(str2), stdin);

    while (str1[i] != '\0' && str2[i] != '\0') {

        if (str1[i] == '\n' || str2[i] == '\n')
            break;

        if (str1[i] != str2[i]) {
            flag = 1;
            break;
        }
        i++;
    }

    if (flag == 0 && (str1[i] == '\n' || str1[i] == '\0') && (str2[i] == '\n' || str2[i] == '\0'))
        printf("\nBoth strings are equal\n");
    else
        printf("\nStrings are not equal\n");

    return 0;
}
