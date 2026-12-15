#include <stdio.h>

int main(){
    int low,high,step;

    printf("low değerini giriniz: ");
    scanf("%d",&low);
    printf("high değerini giriniz: ");
    scanf("%d",&high);
    printf("step değerini giriniz: ");
    scanf("%d",&step);

    for(; low<=high;low+=step){
        printf("%d\n",low);
    }
    return 0;
}
