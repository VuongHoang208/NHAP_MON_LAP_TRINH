#include <stdio.h>

int main() {
    int n;
    double a[100];
    printf("Nhap n: ");
    scanf("%d", &n);
    printf("Nhap day so gom n so :");
    for (int i = 0; i < n; i++) {
        scanf("%lf", &a[i]);
    }
    
    double min_duong = -1;
    for (int i = 0; i < n; i++) {
        if (a[i] > 0) {
            if (min_duong == -1 || a[i] < min_duong) {
                min_duong = a[i];
            }
        }
    }
    
    if (min_duong == -1) {
        printf("Day khong co so duong nao.\n");
    } else {
        printf("Gia tri duong nho nhat la: %lf\n", min_duong);
    }
    return 0;
}
