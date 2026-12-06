
#include <stdio.h>

int main() {
    int n, i, dem = 0;
    double a[100], x;

    printf("Nhap n: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        printf("Nhap a[%d]: ", i);
        scanf("%lf", &a[i]);
    }

    printf("Nhap x: ");
    scanf("%lf", &x);

    for (i = 1; i <= n; i++) {
        if (a[i] == x) {
            dem++;
            printf("Vi tri: %d\n", i);
        }
    }

    printf("So phan tu bang x: %d\n", dem);

    return 0;
}

