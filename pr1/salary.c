#include <stdio.h>
int main(){
    float base, hra, da, ta, gross;
    printf("Base salary: "); scanf("%f",&base);
    printf("HRA %%: "); scanf("%f",&hra);
    printf("DA %%: "); scanf("%f",&da);
    printf("TA %%: "); scanf("%f",&ta);
    gross = base + (base*hra/100.0) + (base*da/100.0) + (base*ta/100.0);
    printf("Gross Salary: Rs. %.0f\n", gross);
    return 0;
}