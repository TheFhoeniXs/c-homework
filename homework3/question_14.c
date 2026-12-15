#include <stdint.h>
#include <stdio.h>

int main(){
    int n, fac=1;
    printf("lütfen bir sayı giriniz: ");
    scanf("%d",&n);
    while (n> 1) {
        fac *= n;
        n--;
    
    }
    printf("%d! = %d",n,fac);
    return 0;
}
