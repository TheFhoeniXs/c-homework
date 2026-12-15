#include <stdio.h>

int main() {
    int n, temp, first, last, d= 1, swappedNum;

    printf("lütfen sayı girniz: ");
    scanf("%d", &n);

    if (n >= 0 && n < 10) {
        printf("yer değiştirmiş hali: %d\n", n);
        return 0;
    }

    last = n % 10;

    temp = n;
    while (temp >= 10) {
        temp = temp / 10;
        d = d * 10;
    }
    first = temp;

    swappedNum = (last * d) + (n % d) - last + first;

    printf("yer değiştirmiş hali: %d\n", swappedNum);

    return 0;
}
