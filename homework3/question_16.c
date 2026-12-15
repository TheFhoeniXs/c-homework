#include <stdio.h>
int main(){
    int sum = 0;
    for (int i= 1000; i<= 2000; i++) {
        if(i % 2 == 0){
            printf("%d\n",i);
            sum += i;
        }
    
    }
}
