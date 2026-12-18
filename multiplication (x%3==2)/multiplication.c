#include <stdio.h>
int main(){
    int number,digit,total=1;
    printf("Unesi broj: ");
    scanf_s("%d",&number);
    if (number < 0)
    {
        number = -1 * number;
    }
    
    while (number)
    {
        digit = number%10;
        if (digit%3==2)
        {
            total*=digit;
        }
        number/=10;
    }
    if (total == 1)
    {
        printf("nema takvih cifara");
    }
    
    printf("total = %d", total);
}
