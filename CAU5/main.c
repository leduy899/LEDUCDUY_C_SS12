#include <stdio.h>

long long tinhGiaiThua(int size) {
    if ( size < 0) {
        return -1;
    }
    if ( size == 0) {
        return 1;
    }
    int giaiThua = 1;
    for ( int i  = 2; i <= size; i++) {
        giaiThua *= i;
    }
    return giaiThua;
}
int main(void) {
    int n;
    printf("Nhap vao gia tri so nguyen ban muon tinh giai thua:");
    do {
        scanf("%d",&n);
        if ( n > 0) {
            break;
        }
        printf("n khong the <0\n");
    }while (1);
    printf("Giai thua cua %d phan tu la: %d",n,tinhGiaiThua(n));
}