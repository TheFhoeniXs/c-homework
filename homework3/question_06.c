#include <stdio.h>

int main(){
    float feet;
    printf("feet cinsinden bir uzunluk giriniz: ");
    scanf("%f",&feet);
    printf("%.2f feet = %.2f cm",feet,(feet*30.40));
    
    return 0;
}
