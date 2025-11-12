#include <stdio.h>
#include <limits.h>

int findMax(int arr[], int n) {

    if (n <= 0) {
        printf("Loi: Mang rong hoac kich thuoc khong hop le!\n");
        return INT_MIN; // Trả về giá trị int nhỏ nhất có thể
    }
    int max = arr[0];

    for (int i = 1; i < n; i++) {

        if (arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}


int main() {
    int mang1[] = {10, 5, 30, 12, 22};
    int n1 = 5;
    printf("Mang 1: [10, 5, 30, 12, 22]\n");
    printf("So lon nhat la: %d\n", findMax(mang1, n1));
    printf("---\n");


    int mang2[] = {-10, -5, -30, -12, -2};
    int n2 = 5;
    printf("Mang 2: [-10, -5, -30, -12, -2]\n");
    printf("So lon nhat la: %d\n", findMax(mang2, n2));
    printf("---\n");


    int mang3[] = {};
    int n3 = 0;
    printf("Mang 3: [] (Mang rong)\n");
    int ketQua3 = findMax(mang3, n3);


    if (ketQua3 != INT_MIN) {
        printf("So lon nhat la: %d\n", ketQua3);
    }

    return 0;
}