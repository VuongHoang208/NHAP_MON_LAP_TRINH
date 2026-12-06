
#include <stdio.h>

int main() {
    int n, i, a[100], d = 0;
    int S1 = 0, S2 = 1;
    double T;

    printf("Nhap n: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        printf("Nhap a[%d]: ", i);
        scanf("%d", &a[i]);
    }

    for (i = 1; i <= n; i++) {
        if (a[i] % 2 == 0) {
            S1 = S1 + a[i];
        } else {
            S2 = S2 * a[i];
            d++;
        }
    }

    printf("S1 = %d\n", S1);

    if (d == 0 || S2 ==0 ) {
        printf("Khong the tinh duoc T");
    } else {
        T = (double)S1 / S2;
        printf("S2 = %d\n", S2);
        printf("T = %.2f", T);
    }

    return 0;
}

