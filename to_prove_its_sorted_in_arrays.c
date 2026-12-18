#include <stdio.h>
int main()
{
    int a[50], n, i, sorted = 1;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    for (i = 0; i < n - 1; i++)
    {
        if (a[i] > a[i + 1])
        {
            sorted = 0;
            break;
        }
    }

    if (sorted == 1)
        printf("The array is sorted in ascending order\n");
    else
        printf("The array is NOT sorted in ascending order\n");

    return 0;
}