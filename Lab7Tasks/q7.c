#include <stdio.h>
#include <ctype.h> 

int main() {
    char str[100];
    int v = 0, c = 0;
    
    printf("Enter a word or sensor code:\t ");
    gets(str);
    
    for (int i = 0; str[i] != '\0'; i++) {
        char ch = tolower(str[i]);

        if (isalpha(ch)) {
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
                v++;
            else
                c++;
        }
    }

    printf("\nNumber of vowels: %d", v);
    printf("\nNumber of consonants: %d\n", c);

    return 0;
}
