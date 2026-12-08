#include <stdio.h>
#include <math.h>

int main()
{
    int num, originalNum, remainder, digits = 0;
    double result = 0.0;

    printf("Enter an integer: ");
    scanf("%d", &num);

    originalNum = num;

    // Count number of digits using for loop
    for (int temp = num; temp != 0; temp /= 10)
    {
        digits++;
    }

    // Calculate sum of digits raised to power of total digits
    for (int temp = num; temp != 0; temp /= 10)
    {
        remainder = temp % 10;
        result += pow(remainder, digits);
    }

    if ((int)result == originalNum)
        printf("%d is an Armstrong number.\n", originalNum);
    else
        printf("%d is not an Armstrong number.\n", originalNum);

    return 0;
}
