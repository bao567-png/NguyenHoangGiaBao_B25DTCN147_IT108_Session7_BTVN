#include<stdio.h>
int main() {
    int n, m, daonguoc = 0;
    printf("Nhap n: ");
    scanf("%d", &n);
    m = n;
    while (m > 0){
        daonguoc = daonguoc * 10 + m % 10;
        m /= 10;
    }
    if (daonguoc == n)
        printf("La so doi xung");
    else
        printf("Khong phai so doi xung");
    return 0;
}

