#include <stdio.h>

int count(char *str);

int main()
{
    char str[100];
    printf("Enter a string:\n");
    fgets(str, 100, stdin);

    int total = count(str);
    printf("Number of vowels: %d\n", total);

    return 0;
}

int count(char *str)
{

    if (*str == '\0')
    {
        return 0;
    }

    char c = *str;
    int found = 0;

    if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' || c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U')
        found = 1;

    if (found == 1)
    {
        return 1 + count(str + 1);
    }
    else
    {
        return count(str + 1);
    }
}