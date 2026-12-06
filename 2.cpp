#include <stdio.h>
#include <math.h>

int main() {
    int n;
    printf("Nhap so luong phan tu n: ");
    scanf("%d", &n);
    
    double x[100];
    double tong = 0;
    for (int i = 0; i < n; i++) {
        printf("Nhap x[%d]: ", i + 1);
        scanf("%lf", &x[i]);
        tong += x[i];
    }
    
    if (tong <= 0) {
        printf("Loi: Tong mau so <= 0!\n");
    } else {
        double S = sqrt(1.0 / tong);
        printf("Ket qua S = %lf\n", S);
    }
    return 0;
}
