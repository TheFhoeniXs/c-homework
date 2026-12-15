#include <stdio.h>



int main(){
    float f;
    printf("lütfen fahrenheit cinsinden sıcaklık girin: ");
    scanf("%f",&f);
    printf("%.2f F = %.2f C",f,(f-32)/1.8);
    return 0;
}
