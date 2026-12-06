
#include <stdio.h>
#include <math.h>
// Khai bao cau truc diem 2D
typedef struct {
    char ten[50];
    float x;
    float y;
} Diem;

// Ham nhap diem
Diem NhapDiem() {
    Diem d;
    printf("Nhap ten diem: ");
    scanf(" %[^\n]", d.ten);
    printf("Nhap hoanh do x: ");
    scanf("%f", &d.x);
    printf("Nhap tung do y: ");
    scanf("%f", &d.y);
    return d;
}

// Ham tinh khoang cach den goc toa do
float KhoangCach(Diem d) {
    return sqrt(d.x * d.x + d.y * d.y);
}
// Ham xuat thong tin diem
void XuatDiem(Diem d) {
    printf("\nTen diem: %s", d.ten);
    printf("\nToa do: (%.2f, %.2f)", d.x, d.y);
    printf("\nKhoang cach den goc toa do: %.2f", KhoangCach(d));
}
// Ham main
int main() {
    Diem d;
    d = NhapDiem();
    XuatDiem(d);
    return 0;
}

