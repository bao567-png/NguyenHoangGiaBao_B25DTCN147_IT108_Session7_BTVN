#include<stdio.h>
int main(){
    int n,daonguoc = 0;
    printf("Nhap n: ");
    scanf("%d", &n);
    while (n > 0) {
        daonguoc=daonguoc * 10 + n % 10;
        n /= 10;
    }
    printf("So dao nguoc: %d",daonguoc);
    return 0;
}

