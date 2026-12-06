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
//1.1 
int demNuaDuongTron(float x[], float y[], int n, float r) {
    int dem = 0;
    for (int i = 0; i < n; i++) {
        if (x[i]*x[i] + y[i]*y[i] <= r*r && y[i] >= 0)
            dem++;
    }
    return dem;
}
// 1.2
int demNgoaiDuongTron(float x[], float y[], int n, float r) {
    int dem = 0;

    for (int i = 0; i < n; i++) {
        if (x[i]*x[i] + y[i]*y[i] > r*r)
            dem++;
    }
    return dem;
}
// 1.3
void xuatToaDo(float x[], float y[], int n) {
    for (int i = 0; i < n; i++) {
        printf("(%.2f, %.2f) ", x[i], y[i]);
    }
}
int main() {
    int n, kq1, kq2;
    float r, x[MAX], y[MAX];
    printf("Nhap ban kinh r = ");
    scanf("%f", &r);
    printf("Nhap so diem n = ");
    scanf("%d", &n);
    nhapToaDo(x, y, n);
    // Cau 1
    kq1 = demNuaDuongTron(x, y, n, r);
    printf("\nSo diem trong nua duong tron tam O, ban kinh r va nam phia tren Ox la: %d", kq1);
    // Cau 2
    kq2 = demNgoaiDuongTron(x, y, n, r);
    printf("\nSo diem nam ngoai duong tron tam O ban kinh r la: %d", kq2);
    if (kq2 % 6 == 0)
        printf("\nSo diem ngoai duong tron chia het cho 6");
    else
        printf("\nSo diem ngoai duong tron khong chia het cho 6");
    // Cau 3
    printf("\nToa do cac diem vua nhap: ");
    xuatToaDo(x, y, n);
    return 0;
}

