#include <stdio.h>
int main(){
    int number,digit,total=1;
    printf("Unesi broj: ");
    scanf_s("%d",&number);
    while (number)
    {
        digit = number%10;
        if (digit%3==2)
        {
            total*=digit;
        }
        number/=10;
    }
    printf("total = %d", total);
}
