#include<stdio.h>
int main(){
    int a, b, i, j,dem;
    printf("Nhap a: ");
    scanf("%d", &a);
    printf("Nhap b: ");
    scanf("%d", &b);
    for (i = a; i <= b; i++) {
        if (i < 2) continue;
        dem = 0;
        for (j = 2; j < i; j++)
            if (i % j == 0)
                dem++;
        if (dem == 0)
            printf("%d ", i);
    }
    return 0;
}
