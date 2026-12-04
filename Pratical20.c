#include <stdio.h>

// Function prototype
int isPrime(int num);

int main()
{
    int low, high;

    printf("Enter two intervals (lower and upper): ");
    scanf("%d %d", &low, &high);

    printf("Prime numbers between %d and %d are: ", low, high);
    for (int i = low; i <= high; i++)
    {
        if (isPrime(i))
        {
            printf("%d ", i);
        }
    }
    printf("\n");

    return 0;
}

// User-defined function to check prime
int isPrime(int num)
{
    if (num <= 1)
        return 0;
    for (int j = 2; j * j <= num; j++)
    {
        if (num % j == 0)
            return 0;
    }
    return 1;
}
