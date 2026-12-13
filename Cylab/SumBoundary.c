#include <stdio.h>

// Function to calculate the sum of boundary elements
int sumBoundary(int matrix[][100], int size) {
    int sum = 0;
    for(int i = 0;i<size ;i++)
    {
        for(int j=0;j<size;j++)
        {
            if(i == 0 || i == size -1 || j == 0 || j == size -1)
            {
                sum+=matrix[i][j];
            }
        }
    }
    return sum;
    
}

int main() {
    int size;
    scanf("%d", &size);
    
    int matrix[100][100];
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }
    
    int result = sumBoundary(matrix, size);
    printf("%d\n", result);
    
    return 0;
}
