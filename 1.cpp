#include <stdio.h>
#include <math.h>

int main() {
    double x;
    int n;
    printf("Nhap x va n: ");
    scanf("%lf %d", &x, &n);
    
    double S = 10.0;
    double dau = -1.0;
    double mau = 2.0;
    
    for (int i = 1; i <= n; i++) {
        S += dau * (x + i) / mau;
        dau = -dau;
        mau *= 2;
    }
    
    if (S < 0) {
        printf("Loi: Biểu thức trong cần âm!\n");
    } else {
        S = sqrt(S);
        printf("Ket qua S = %lf\n", S);
    }
    return 0;
}

