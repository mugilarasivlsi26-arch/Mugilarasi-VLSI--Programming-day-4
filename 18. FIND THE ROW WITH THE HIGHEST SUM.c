#include <stdio.h>

int main() 
{
    int M, N;

    
    printf("Enter the number of rows (M) and columns (N): ");
    if (scanf("%d %d", &M, &N) != 2 || M <= 0 || N <= 0) 
	{
        printf("Invalid dimensions.\n");
        return 1;
    }

    int matrix[M][N];

  
    printf("Enter the elements of the matrix:\n");
    for (int i = 0; i < M; i++) 
	{
        for (int j = 0; j < N; j++) 
		{
            scanf("%d", &matrix[i][j]);
        }
    }

    int highestSum;
    int highestSumRow = 1; 
    
    for (int i = 0; i < M; i++) 
	{
        int currentRowSum = 0;
        
        for (int j = 0; j < N; j++) 
		{
            currentRowSum += matrix[i][j];
        }

        printf("Row %d Sum = %d\n", i + 1, currentRowSum);
        if (i == 0 || currentRowSum > highestSum) 
		{
            highestSum = currentRowSum;
            highestSumRow = i + 1; 
        }
    }

    
    printf("Highest Sum = %d\n", highestSum);
    printf("Highest Sum Row = %d\n", highestSumRow);

    return 0;
}
