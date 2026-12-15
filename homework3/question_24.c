#include <stdio.h>

int main(){
    int n,freq[10]= {0};

    printf("lütfen bir sayı giriniz: ");
    scanf("%d",&n);

    while (n>0) {
        freq[n % 10] += 1;
        n /= 10;
    }
    for (int i = 0; i<10; i++) {
        printf("%d'den %d tane geçiyor\n",i,freq[i]);
    
    }
    return 0;
}
