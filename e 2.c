#include <stdio.h>
#include <ctype.h>

void countVowels(char str[]) {
    int i;
    int a = 0, e = 0, iCount = 0, o = 0, u = 0;

    for (i = 0; str[i] != '\0'; i++) {
        char ch = tolower(str[i]);

        switch (ch) {
            case 'a':
                a++;
                break;
            case 'e':
                e++;
                break;
            case 'i':
                iCount++;
                break;
            case 'o':
                o++;
                break;
            case 'u':
                u++;
                break;
        }
    }

    printf("Count of vowels:\n");
    printf("A = %d\n", a);
    printf("E = %d\n", e);
    printf("I = %d\n", iCount);
    printf("O = %d\n", o);
    printf("U = %d\n", u);
}

int main() {
    char sentence[200];

    printf("Enter a sentence: ");
    fgets(sentence, sizeof(sentence), stdin);

    countVowels(sentence);

    return 0;
}


