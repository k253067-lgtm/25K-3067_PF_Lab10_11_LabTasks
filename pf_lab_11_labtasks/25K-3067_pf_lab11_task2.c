#include <stdio.h>
#include <string.h>
char *reversestr(char *string, int start, int end);
int main()
{
    int size;
    printf("Enter size of string:\n");
    scanf("%d", &size);
    getchar();
    size++;
    char str[size];
    printf("Enter string to reverse:\n");
    fgets(str, size, stdin);
    str[strcspn(str, "\n")] = '\0';
    int len = strlen(str);
    reversestr(str, 0, len - 1);
    printf("Reversed String:\n%s", str);

    return 0;
}
char *reversestr(char *string, int start, int end)
{
    char temp;
    if (start > end)
    {
        return string;
    }
    temp = string[start];
    string[start] = string[end];
    string[end] = temp;

    return reversestr(string, start + 1, end - 1);
}