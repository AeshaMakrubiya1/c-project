#include <stdio.h>
int main(){
    int rows, cols, i, j; 
    printf("Enter the array's row size: "); scanf("%d",&rows);
    printf("Enter the array's column size: "); scanf("%d",&cols);
    int a[10][10]; int big;
    for(i=0; i<rows; i++){ for(j=0; j<cols; j++){ printf("a[%d][%d] = ", i,j); scanf("%d",&a[i][j]); if(i==0&&j==0) big=a[0][0]; if(a[i][j]>big) big=a[i][j]; } }
    printf("The largest element is: %d\n", big);
    return 0;
}