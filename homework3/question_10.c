#include <stdio.h>

int main(){
    int a,b,c;
    printf("lütfen a değerini giriniz: ");
    scanf("%d",&a);

    printf("lütfen b değerini giriniz: ");
    scanf("%d",&b);

    printf("lütfen c değerini giriniz: ");
    scanf("%d",&c);

    if(a>=b && a>=c){
        printf("A(%d) değeri en büyük",a);
    }else if(b>=c){
        printf("B(%d) değeri en büyük",b);
    }else {
        printf("C(%d) değeri en büyük",c);
    }
    return 0;
}
