#include <stdio.h>

int main(){
    int n,temp,rwn=0;
    printf("lütfen bir sayı giriniz: ");
    scanf("%d",&n);

    temp=n;
    while (temp >0) {
        rwn = (rwn*10)+ temp % 10;
        temp /=10;
    }

    n == rwn ? printf("palindrom sayıdır") : printf("palindrom değildir");

    return 0;
}
