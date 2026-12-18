#include <stdio.h>
int main(){
    float a,b,abs,de,c,min,max;
    printf("Unesi a:");
    scanf_s("%f",&a);
    printf("Unesi b:");
    scanf_s("%f",&b);
    abs = a - b*b;
    if(abs<0){
        abs*= -1;
    }
    min = (0.2*a*b <     a) ? 0.2*a*b : a;
    max = (a > a*b) ? a : a*b;
    de = min + max*max;
    if (de == 0)
    {
        printf("Zabranjeno deljenje sa 0");
    }
    else {
        c = (15.3 + abs)/de;
        printf("%.3f",c);
    }
    
}