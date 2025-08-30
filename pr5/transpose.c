#include <stdio.h>
int main(){
    int rows, cols, i, j;
    printf("Enter the array's row & column size: ");
    scanf("%d %d",&rows,&cols);
    int a[10][10];
    for(i=0; i<rows; i++) for(j=0; j<cols; j++){ printf("a[%d][%d] = ", i,j); scanf("%d",&a[i][j]); }
    printf("The transpose matrix of an array:\n");
    for(j=0; j<cols; j++){ for(i=0; i<rows; i++) printf("%d ", a[i][j]); printf("\n"); }
    return 0;
}