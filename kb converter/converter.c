#include <stdio.h>
int main(){
    long long size;
    long long mb=0,gb=0,tb=0;
    printf("Unesi broj kb ");
    scanf_s("%lld",&size);
    
    tb = size/(1024LL * 1024 * 1024);
    size = size% (1024LL * 1024 * 1024);
    gb = size / (1024LL * 1024);
    size = size % (1024LL * 1024);
    mb = size / 1024;
    size %= 1024;
    printf("%lld TB, %lld GB, %lld MB, %lld KB",tb,gb,mb,size);


    

}