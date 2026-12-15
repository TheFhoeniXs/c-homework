#include <stdio.h>

int main(){
    float c;
    printf("lütfen bir sıcaklık girin: ");
    scanf("%f",&c);
    
    if (c >0) {
        printf("sıcaklık donma noktasının üstünde");
    }else if (c == 0){
        printf("sıcaklık 0 derecedir");
    }else {
        printf("sıcaklık donma noktasının altındadır");
    }
    return 0;
}
