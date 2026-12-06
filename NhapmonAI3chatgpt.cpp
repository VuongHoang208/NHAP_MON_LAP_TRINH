#include <stdio.h>

int main() {
    int n, i;
    double a[100], x, P = 0, luythua = 1;

    printf("Nhap bac cua da thuc n: ");
    scanf("%d", &n);

    for (i = 0; i <= n; i++) {
        printf("Nhap a[%d]: ", i);
        scanf("%lf", &a[i]);
    }

    printf("Nhap x: ");
    scanf("%lf", &x);

    for (i = 0; i <= n; i++) {
        P = P + a[i] * luythua;
        luythua = luythua * x;
    }

    printf("P(x) = %.2lf", P);

    return 0;
}
