#include <stdio.h>

int main(){
    int mult= 1, sum= 0, a;
    for(int i=1;i<11;i++){
        printf("%d. sayıyı giriniz: ",i);
        scanf("%d",&a);
        sum += a;
        mult *= a;
    }
    printf("toplamların sonucu %d\nçarpımların sonucu %d",sum,mult);
}
