#include <stdio.h>

int main(){
    int n;
    printf("lütfen bir sayı giriniz: ");
    scanf("%d",&n);
    for(int i = 1; i<11;i++){
        printf("%d x %d = %d\n",n,i,i*n);
    }
    return 0;
}
