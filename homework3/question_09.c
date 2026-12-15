#include <stdio.h>

int main(){
    int low,high,check;
    printf("lütfen low değeri girin: ");
    scanf("%d",&low);
    printf("lütfen high değeri girin: ");
    scanf("%d",&high);
    printf("lütfen kontrol edilecek sayıyı girin: ");
    scanf("%d",&check);
    for(;low<=high;low++){
     if (low % check == 0) {
            printf("%d\n",low);
        }   
    }

    return 0;
}
