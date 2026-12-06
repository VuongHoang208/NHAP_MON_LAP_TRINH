#include<stdio.h>
#include<math.h>

void nhapDT(int a[], int n) {
    for(int i = 0; i <= n; i++) {
        printf("Nhap a[%d]: ", i);
        scanf("%d", &a[i]);
    }
}

void xuatDT(int a[], int n) {
    for(int i = 0; i <= n; i++) {
        printf("\t%d", a[i]);
    }
}

int main() {
    int a[10], p;

    printf("Nhap bac cua da thuc P: ");
    scanf("%d", &p);

    nhapDT(a, p);
    xuatDT(a, p);

    return 0;
}
