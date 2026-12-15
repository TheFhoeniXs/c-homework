#include <stdio.h>

int main(){
    int x;
    printf("lütfen bir tam sayı girin: ");
    scanf("%d",&x);

    x % 2 == 0 ? printf("%d çifttir",x): printf("%d tektir",x);
    return 0;
}
