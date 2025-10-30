#include<stdio.h>
int main() {
    int n, m, so, tong = 0, dem = 0;
    printf("Nhap n: ");
    scanf("%d", &n);
    m = n;
    while (m > 0) { dem++; m /= 10; }
    m = n;
    while (m > 0) {
        so = m % 10;
        tong += pow(so, dem);
        m /= 10;
    }
    if (tong == n) printf("La so Armstrong");
    else printf("Khong phai so Armstrong");
    return 0;
}

