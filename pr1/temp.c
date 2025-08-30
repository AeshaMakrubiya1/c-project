#include <stdio.h>
int main(){
    float cel, far;
    printf("Enter Celsius: ");
    scanf("%f",&cel);
    far = (9.0/5.0)*cel + 32.0;
    printf("Fahrenheit: %.1f\n", far);
    return 0;
}