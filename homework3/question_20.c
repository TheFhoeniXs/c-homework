#include <stdio.h>

int main(){
    int n, d=0;
    printf("lütfen bir sayı girin: ");
    scanf("%d",&n);
    while (n>0) {
        n = n /10;
        d++;
    }
    printf("sayı %d basamaklıdır",d);
    return 0;
}
