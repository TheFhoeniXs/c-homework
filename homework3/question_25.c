#include <stdio.h>

int main() {
    int x, y, min, hcf = 1;

    printf("lütfen ilk sayıyı giriniz: ");
    scanf("%d", &x);
    printf("lütfen ikinci sayıyı giriniz: ");
    scanf("%d",&y);

    min = (x < y) ? x : y;

    // Check every number from 1 up to min
    for (int i = 1; i <= min; i++) {
        // If i divides both numbers evenly, update hcf
        if (x % i == 0 && y % i == 0) {
            hcf = i;
        }
    }

    printf("\n%d,%d ebobu %d \n", x, y, hcf);

    return 0;
}
