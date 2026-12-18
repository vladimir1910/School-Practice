#include <stdio.h>
int main(){
    int niz[90],b=2,br=0;
    float total=0;
    for (int i = 0; i < 90; i++)
    {
        niz[i]=b;
        printf("%d\n",niz[i]);
        if(b%2==1){
            total+=b;
            br++;
        }
        b+=9;
    }
    total /= br;
    printf("Srednja vrednost niza neparnih elemenata: %f",total);
    for (int i = 0; i < 90; i+=3){
        niz[i]*=2;
        printf("%d\n",niz[i]);
    }

    
}