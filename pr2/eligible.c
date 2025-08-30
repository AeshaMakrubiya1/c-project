#include <stdio.h>
int main(){
    int marks; char g;
    printf("Enter score: "); scanf("%d",&marks);
    g = (marks>=90)?'A':(marks>=75)?'B':(marks>=60)?'C':(marks>=45)?'D':(marks>=33)?'E':'F';
    if(g=='A'||g=='B'||g=='C'||g=='D'||g=='E')
        printf("Your grade is %c. Congratulations! You are eligible for the next level.\n", g);
    else
        printf("Your grade is %c. Please try again next time.\n", g);
    return 0;
}