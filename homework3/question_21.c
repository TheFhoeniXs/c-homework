#include <stdio.h>

int main(){
    int n,last,first;
    printf("lütfen bir sayı girin: ");
    scanf("%d",&n);
    last = n % 10;
    while (n>0) {
        first = n;
        n = n/10;
    }
    printf("sayının ilk basamağı %d\nsayının son basamağı %d",first,last);
    return 0;
}
