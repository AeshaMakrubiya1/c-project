#include <stdio.h>
int main(){
    char s[200]; int L=0; char *p;
    printf("Enter any string: ");
    fgets(s,200,stdin);
    p=s; while(*p!='\0' && *p!='\n'){ L++; p++; }
    printf("The length of a string is: %d\n", L);
    return 0;
}