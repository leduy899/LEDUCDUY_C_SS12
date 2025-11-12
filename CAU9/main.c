#include <stdio.h>
#include <stdlib.h>

int timUCLN(int a, int b) {


    a = abs(a);
    b = abs(b);

    while (b != 0) {
        int temp = b;

        b = a % b;

        a = temp;
    }

    return a;
}
int main(void) {
    int num1,num2;
    printf("Nhap vao so thu nhat:");
    scanf("%d",&num1);
    printf("Nhap vao so thu hai:");
    scanf("%d",&num2);
    int UCLN = timUCLN(num1,num2);
    printf("UCLN = %d",UCLN);
    return 0 ;
}