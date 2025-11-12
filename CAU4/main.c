#include <stdio.h>


void printArray(int arr[], int size) {
    printf("Your arrray: ");
    for ( int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}
void inputArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("Nhap vao mang tai arr[%d]",i);
        scanf("%d",&arr[i]);
    }
}

int main(void) {
    int myArray[500];
    int n;
    printf("Nhap vao so luong phan tu cho mang:");
    scanf("%d",&n);
    inputArray(myArray,n);
    printArray(myArray,n);
    return 0;
}