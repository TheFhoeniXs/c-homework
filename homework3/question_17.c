#include <stdio.h>

int main() {
    int n;
    double sum = 0.0;

    printf("Bir doğal sayı (n) girin: ");
    scanf("%d", &n);

    for (int i = 2; i <= n; i += 2) {
        sum += 1.0 / i;
    }

    printf("Toplam : %.4lf\n", sum);

    return 0;
}
