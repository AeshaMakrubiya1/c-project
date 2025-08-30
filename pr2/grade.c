#include <stdio.h>
int main(){
    int marks; char g;
    printf("Enter score out of 100: ");
    scanf("%d",&marks);
    g = (marks>=90)?'A':(marks>=75)?'B':(marks>=60)?'C':(marks>=45)?'D':(marks>=33)?'E':'F';
    printf("Your grade is %c\n", g);
    return 0;
}