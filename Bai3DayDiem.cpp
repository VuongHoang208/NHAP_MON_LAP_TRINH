#include <stdio.h>
#include <math.h>
#define MAX 100

// Ham nhap toa do
void nhapToaDo(float x[], float y[], int n) {
    for (int i = 0; i < n; i++) {
        printf("Nhap toa do diem thu %d: ", i + 1);
        scanf("%f%f", &x[i], &y[i]);
    }
}

// Cau 1: Tinh do dai duong gap khuc
// Theo thu tu 2, 3, ..., n, 1
float tinhDuongGapKhuc(float x[], float y[], int n) {
    float S = 0;
    // Tinh cac doan 2-3, 3-4, ..., (n-1)-n
    for (int i = 1; i < n - 1; i++) {
        S += sqrt(pow(x[i+1] - x[i], 2)+ pow(y[i+1] - y[i], 2));
    }

    // Tinh doan n-1
    S += sqrt(pow(x[0] - x[n-1], 2)+ pow(y[0] - y[n-1], 2));
    return S;
}

// Cau 2: Tim do dai doan thang lon nhat
float timDoanLonNhat(float x[], float y[], int n) {
    float max = 0, d;

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            d = pow(x[j] - x[i], 2) + pow(y[j] - y[i], 2);
            if (d > max)
                max = d;
        }
    }
    return sqrt(max);
}

// 3.3
void xuatToaDo(float x[], float y[], int n) {
    for (int i = 0; i < n; i++) {
        printf("(%.2f, %.2f) ", x[i], y[i]);
    }
}
int main() {
    int n;
    float x[MAX], y[MAX], kq1, kq2;
    printf("Nhap so diem n = ");
    scanf("%d", &n);
    nhapToaDo(x, y, n);
    // Cau 1
    kq1 = tinhDuongGapKhuc(x, y, n);
    printf("\nDo dai duong gap khuc la: %.2f", kq1);
    // Cau 2
    kq2 = timDoanLonNhat(x, y, n);
    printf("\nDo dai doan thang lon nhat la: %.2f", kq2);
    // Cau 3
    printf("\nToa do cac diem vua nhap: ");
    xuatToaDo(x, y, n);
    return 0;
}

