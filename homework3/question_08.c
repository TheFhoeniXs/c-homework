#include <stdio.h>
int main(){
    int low,high;
    int sum = 0;
    printf("lütfen low değerini girin: ");
    scanf("%d",&low);
    printf("lütfen high değerini girin: ");
    scanf("%d",&high);
    for(;low<=high; low++) sum+= low;
    printf("%d ile %d arası toplam %d",low,high,sum);
    return 0;
}
