#include <math.h>
#include <stdio.h>

int checkPrime(int number) {
    if (number < 2) {
        return -1;
    }else {
        for ( int i = 2; i <= (int)sqrt(number); i++ ) {
            if (number % i == 0) {
                return -1;
                break;
            }
        }
    }
    return 1;
}
int main(void) {
    int n;
    printf("Enter number:");
    scanf("%d",&n);
    int result = checkPrime(n);
    if ( result == -1 ) {
        printf("FALSE!\n");
    }
    if (result == 1) {
        printf("TRUE!\n");
    }
    return 0;
}