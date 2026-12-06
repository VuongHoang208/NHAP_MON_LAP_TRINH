#include <stdio.h>

int main() {
    int n;
    double x, a[100];
    printf("Nhap so luong phan tu n: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        printf("Nhap a[%d]: ", i + 1);
        scanf("%lf", &a[i]);
    }
    printf("Nhap gia tri x can tim: ");
    scanf("%lf", &x);
    
    int dem = 0;
    printf(" Vi tri co gia tri bang %lf la: ", x);
    for (int i = 0; i < n; i++) {
        if (a[i] == x) {
            printf("%d ", i + 1);
            dem++;
        }
    }
    printf("\nTong so phan tu bang %lf la: %d\n", x, dem);
    return 0;
}
