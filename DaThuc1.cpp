// Vuong Viet Hoang 265131765
#include <stdio.h>
#define MAX 100

// Khai bao cau truc da thuc
typedef struct {
    int bac;
    float heSo[MAX + 1];
} DaThuc;

// Ham nhap da thuc
void NhapDT(DaThuc *p) {
    printf("Nhap bac da thuc: ");
    scanf("%d", &p->bac);
    for (int i = 0; i <= p->bac; i++) {
        printf("Nhap he so a[%d]: ", i);
        scanf("%f", &p->heSo[i]);
    }
}
// Ham xuat da thuc
void XuatDT(DaThuc p) {
    for (int i = p.bac; i >= 0; i--) {
        if (p.heSo[i] != 0)//chi in nhung so hang co he so khac 0
		 {
            if (i != p.bac) {
                if (p.heSo[i] > 0) // He so duong va khong phai so hang dau tien 
                    printf(" + ");
                else
                    printf(" - "); // He so am va khong phai so hang dau tien 
            }
            else if (p.heSo[i] < 0) // He so am va la so hang dau tien  
			 {
                printf("-");
            }
            float hs = p.heSo[i];// lay gia tri tuyet doi cua he so de khi in ra khong bi trung dau
            if (hs < 0) 
                hs = -hs;

            if (i == 0)
                printf("%.2f", hs);
            else if (i == 1)
                printf("%.2fx", hs);
            else
                printf("%.2fx^%d", hs, i);
        }
    }
}

// Ham tinh gia tri da thuc tai d
float TinhDT(DaThuc p, float d) {
    float ketQua = 0;
    for (int i = 0; i <= p.bac; i++) {
        float mu = 1;
        for (int j = 1; j <= i; j++) {
            mu = mu * d;
        }
        ketQua = ketQua + p.heSo[i] * mu;
    }
    return ketQua;
}

// Ham main
int main() {
    DaThuc p;
    float d;
    NhapDT(&p);
    printf("\nDa thuc vua nhap: ");
    XuatDT(p);
    printf("\nNhap gia tri d: ");
    scanf("%f", &d);
    printf("Gia tri da thuc tai d = %.2f la: %.2f",
           d, TinhDT(p, d));
    return 0;
}

