#include <stdio.h>

int sum(int a, int b) {
    return a + b;
}
int main(void) {
    int a,b;
    printf("Enter a:");
    scanf ("%d", &a);
    printf("enter b:");
    scanf ("%d", &b);
    int result = sum(a,b);
    printf("Tong la SUM = %",result);
    return 0;
}