#include <stdio.h>
int main(){
    int rows, cols, i, j;
    printf("Enter the array's row size: "); scanf("%d",&rows);
    printf("Enter the array's column size: "); scanf("%d",&cols);
    int a[10][10];
    for(i=0; i<rows; i++) for(j=0; j<cols; j++){ printf("a[%d][%d] = ", i,j); scanf("%d",&a[i][j]); }
    int rowNo, colNo, sumRow=0, sumCol=0;
    printf("Enter row number: "); scanf("%d",&rowNo);
    printf("Elements of row %d: ", rowNo);
    for(j=0; j<cols; j++){ printf("%d ", a[rowNo][j]); sumRow+= a[rowNo][j];}
    printf("\nThe sum of a row %d: %d\n", rowNo, sumRow);
    printf("\nEnter column number: "); scanf("%d",&colNo);
    printf("Elements of column %d: ", colNo);
    for(i=0; i<rows; i++){ printf("%d ", a[i][colNo]); sumCol+= a[i][colNo]; }
    printf("\nThe sum of column %d: %d\n", colNo, sumCol);
    return 0;
}