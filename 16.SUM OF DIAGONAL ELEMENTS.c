#include <stdio.h>

int main()
{
    int a[10][10];
    int n, i, j;
    int primary = 0, secondary = 0;

    printf("Enter order of square matrix: ");
    scanf("%d", &n);

    printf("Enter matrix elements:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    for(i = 0; i < n; i++)
    {
        primary = primary + a[i][i];
        secondary = secondary + a[i][n - 1 - i];
    }

    printf("Primary diagonal sum = %d\n", primary);
    printf("Secondary diagonal sum = %d", secondary);

    return 0;
}
