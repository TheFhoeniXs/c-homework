#include <stdio.h>

#define PI 3.14

int main(){
    float r;
    printf("dairenin yarı çapını giriniz: ");
    scanf("%f",&r);
    printf("yarı çapı %f olan dairenin alanı %f ",r,PI*r*r);
    return 0;
}
