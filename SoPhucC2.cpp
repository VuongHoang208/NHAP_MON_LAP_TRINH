// Vuong Viet Hoang 265131765
#include <stdio.h>

// Khai bao cau truc so phuc
typedef struct {
    float thuc;
    float ao;
} SoPhuc;

// Ham nhap so phuc
SoPhuc NhapSP() {
    SoPhuc c;
    printf("Nhap phan thuc: ");
    scanf("%f", &c.thuc);
    printf("Nhap phan ao: ");
    scanf("%f", &c.ao);
    return c;
}

// Ham xuat so phuc
void XuatSP(SoPhuc c) {
    printf("%.2f %+.2fi", c.thuc, c.ao);
}

// Ham tinh tong hai so phuc
SoPhuc TongSP(SoPhuc c1, SoPhuc c2) {
    SoPhuc tong;
    tong.thuc = c1.thuc + c2.thuc;
    tong.ao = c1.ao + c2.ao;
    return tong;
}

// Ham tinh tich hai so phuc
SoPhuc TichSP(SoPhuc c1, SoPhuc c2) {
    SoPhuc tich;
    tich.thuc = c1.thuc * c2.thuc
              - c1.ao * c2.ao;
    tich.ao = c1.thuc * c2.ao
            + c1.ao * c2.thuc;
    return tich;
}

// Ham main
int main() {
    SoPhuc c1, c2, tong, tich;
    printf("Nhap so phuc c1:\n");
    c1 = NhapSP();
    printf("\nNhap so phuc c2:\n");
    c2 = NhapSP();
    tong = TongSP(c1, c2);
    tich = TichSP(c1, c2);
    printf("\nSo phuc c1: ");
    XuatSP(c1);
    printf("\nSo phuc c2: ");
    XuatSP(c2);
    printf("\nTong c1 + c2: ");
    XuatSP(tong);
    printf("\nTich c1 * c2: ");
    XuatSP(tich);
    return 0;
}

