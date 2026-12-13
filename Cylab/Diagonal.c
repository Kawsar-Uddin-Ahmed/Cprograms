#include <stdio.h>

// Function to print the diagonal elements of a square matrix
void printDiagonal(int matrix[][100], int size) {
     for(int i = 0 ;i<size ;i++)
     {
        printf("Diagonal: %d ",matrix[i][i]);
     }
     for(int i=0;i<size;i++)
     {
      printf("Reverse diagonal: %d ",matrix[i][n-1-i];
     }
    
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
    
    printDiagonal(matrix, size);
    
    return 0;
}
