#include <math.h>
#include <stdio.h>

int isPrime(int number) {
    if ( number < 2) {
        return -1;
    }
    for (int i = 2; i <= (int)sqrt(number); i++) {
        if ( number % i == 0) {
            return -1;
        }
    }
    return 1;
}
int main(void) {
    printf("Hello, World!\n");
    return 0;
}