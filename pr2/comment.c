#include <stdio.h>
int main(){
    int marks; char g;
    printf("Enter score: "); scanf("%d",&marks);
    g = (marks>=90)?'A':(marks>=75)?'B':(marks>=60)?'C':(marks>=45)?'D':(marks>=33)?'E':'F';
    printf("Your grade is %c. ", g);
    switch(g){
        case 'A': printf("Excellent work!\n"); break;
        case 'B': printf("Well done!\n"); break;
        case 'C': printf("Good job!\n"); break;
        case 'D': printf("You passed, but do better.\n"); break;
        case 'E': printf("You passed. Try harder.\n"); break;
        default: printf("Sorry, you failed.\n");
    }
    return 0;
}