
#include <stdio.h>
#include <math.h>

int main() {
    int i, n;
    double x, s = 0, p;
    int a[61];

    printf("Nhap bac cua da thuc n = ");
    scanf("%d", &n);

    for (i = 0; i <= n; i++) {
        printf("Nhap a[%d]: ", i);
        scanf("%d", &a[i]);
    }

    printf("Nhap x = ");
    scanf("%lf", &x);

    p = a[0];

    for (i = 1; i <= n; i++) {
        s = s + a[i] * pow(x, i);
    }

    p = p + s;

    printf("P = %.4f\n", p);

    return 0;
}

