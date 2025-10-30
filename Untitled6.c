#include<stdio.h>
int main(){
    int n, x, dem = 0;
    printf("Nhap n: ");
    scanf("%d", &n);
    printf("Nhap x (0-9): ");
    scanf("%d", &x);
    while (n > 0) {
        if (n % 10 == x)
            dem++;
        n /= 10;
    }
    printf("Chu so %d xuat hien %d lan",x,dem);
    return 0;
}
