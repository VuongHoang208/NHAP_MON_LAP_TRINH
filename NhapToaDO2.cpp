
#include <stdio.h>
#include <math.h>
#define MAX 100

void nhapToaDo(float x[], float y[], int n) {
    for (int i = 0; i < n; i++) {
        printf("\nNhap toa do diem thu %d:", i + 1);
        scanf("%f %f", &x[i], &y[i]);
    }
}

void xuatToaDo(float x[], float y[], int n) {
    printf("\nToa do cac diem vua nhap la:");

    for (int i = 0; i < n; i++) {
        printf("\n(%.2f, %.2f)", x[i], y[i]);
    }
}

int main() {
    int n;
    float a[MAX], b[MAX];

    printf("Nhap so diem n = ");
    scanf("%d", &n);

    nhapToaDo(a, b, n);
    xuatToaDo(a, b, n);

    return 0;
}

