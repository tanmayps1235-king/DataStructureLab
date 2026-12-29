#include <stdio.h>

int main()
{
    int n, i, num;
    int largest, second;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter %d numbers:\n", n);

    scanf("%d", &num);
    largest = num;
    second = num;

    for (i = 2; i <= n; i++)
    {
        scanf("%d", &num);

        if (num > largest)
        {
            second = largest;
            largest = num;
        }
        else if (num > second && num < largest)
        {
            second = num;
        }
    }

    printf("Second largest number = %d", second);

    return 0;
}