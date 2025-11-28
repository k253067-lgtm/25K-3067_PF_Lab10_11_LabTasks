#include <stdio.h>
int total = 0;
int sumofdigits(int number);
int main()
{
    int num = 0, sum = 0;
    printf("Enter number to sum its digits:\n");
    scanf("%d", &num);
    sum = sumofdigits(num);
    printf("TOtal is: %d", sum);
    return 0;
}

int sumofdigits(int number)
{
    if (number <= 0)
    {
        return total;
    }
    else
    {
        total = total + (number % 10);
        return sumofdigits(number / 10);
    }
}
