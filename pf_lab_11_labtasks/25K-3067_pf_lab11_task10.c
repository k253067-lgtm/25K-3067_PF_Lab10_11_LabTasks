#include <stdio.h>
#include <string.h>

const int numwords =5;
const int maxlength =21;

void checkPalindrome(char word[]);

int main() {
    char words[numwords][maxlength];
    int i;

    printf("Enter %d words ( %d characters):\n", numwords, maxlength - 1);

    for (i = 0; i < numwords; i++) {
        printf("Word %d: ", i + 1);
        scanf("%s", words[i]);
    }

    for (i = 0; i < numwords; i++) {
        printf("%s: ", words[i]);
        checkPalindrome(words[i]);
    }

    return 0;
}

void checkPalindrome(char word[]) {
    int len = strlen(word);
    int i, j;
    j = len - 1;

    for (i = 0; i < j; i++, j--) {
        if (word[i] != word[j]) {
            printf("Not Palindrome\n");
            return;
        }
    }

    printf("Palindrome\n");
}
