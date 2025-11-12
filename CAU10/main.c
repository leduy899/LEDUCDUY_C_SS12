#include <stdio.h>

int insertArray(int arr[]) {
    int length;
    printf("Nhap do dai cua mang:");
    scanf("%d", &length);
    for ( int i = 0; i < length; i++) {
        printf("Nhap vao arr[%d]:",i);
        scanf("%d",&arr[i]);
    }
    printf("Nhap mang thanh cong!\n");
    return length;
}
void printArray(int arr[], int length) {
    printf("Cac phan tu trong man la:\n");
    for ( int i = 0; i < length; i++) {
        printf("%d\t ", arr[i]);
    }
    printf("\n");
}
int addElement(int arr[],int length) {
    int indexAdd,valueAdd;
    printf("Nhap vi tri can them:");
    do {
        scanf("%d",&indexAdd);
        if ( indexAdd >= 0 && indexAdd <length) {
            break;
        }
        printf("Xin vui long nhap lai trong khoang tu 0 - %d",length - 1);
    }while (1);
    printf("Nhap vao gia tri cho phan tu:");
    scanf("%d",&valueAdd);
    for ( int i = length; i >= indexAdd; i--) {
        arr[i] = arr[i - 1];
    }
    arr[indexAdd] = valueAdd;
    int newLength = length + 1;
    return newLength;
}
void updateElement() {

}
int deleteElement(int arr[],int length) {
    int indexDelete;
    printf("Nhap vi tri can them:");
    do {
        scanf("%d",&indexDelete);
        if ( indexDelete >= 0 && indexDelete <length) {
            break;
        }
        printf("Xin vui long nhap lai trong khoang tu 0 - %d",length - 1);
    }while (1);
    for ( int i = indexDelete; i < length; i++) {
        arr[i] = arr[i + 1];
    }
    arr[ ]
    int newLength = length - 1;
}
void sortArray(int arr[], int length) {//SelectionSort
    printf("1.Sap xep giam dan\n");
    printf("2.Sap xep tang gian\n");
    int choose;
    printf("Nhap vao lua chon cua ban:");
    scanf("%d",&choose);
    if (choose == 1) {//sxep giam dan
        for ( int i = 0; i < length; i++) {
            for ( int j = i +1; j < length; j++) {
                if ( arr[i] > arr[j]) {
                    int tmp = arr[i];
                    arr[i] = arr[j];
                    arr[j] = tmp;
                }
            }
        }
        printArray(arr, length);
    }else if (choose == 2) {
        for ( int i = 0; i < length; i++) {
            for ( int j = i +1; j < length; j++) {
                if ( arr[i] < arr[j]) {
                    int tmp = arr[i];
                    arr[i] = arr[j];
                    arr[j] = tmp;
                }
            }
        }
        printArray(arr, length);
    }
    else {
        printf("Ko hop le");
    }
}
void searchElement( int arr[],int length) {
    printf("1. Tim kiem tuyen tinh\n");
    printf("2.Tim kiem nhi phan\n");
    int choose;
    printf("Nhap vao lua chon cua ban\n");
    scanf("%d",&choose);
    int value;
    printf("Nhap vao gia tri muon tim:");
    scanf("%d",&value);
    if (choose == 1) {
        for ( int i = 0; i < length; i++) {
            if ( arr[i] == value) {
                printf("Tim thay %d tai vi tri %d\n",value,i);
                return;
            }
        }
        printf("Khong tim thay %d trong mang",value);
    }else if ( choose == 2) {
        for ( int i = 0; i < length; i++) {//Sxep tang dan truoc
            for ( int j = i +1; j < length; j++) {
                if ( arr[i] < arr[j]) {
                    int tmp = arr[i];
                    arr[i] = arr[j];
                    arr[j] = tmp;
                }
            }
        }
        int left = 0, mid, right = length - 1;
        while (left <= right) {
            mid = (left + right) / 2;
            if (arr[mid] == value) {
                printf("Tim thay %d tai vi tri %d\n",value,mid);
            }else if (arr[mid] > value) {
                left = mid + 1;
            }else {
                right = mid - 1;
            }
        }
        printf("Khong tim thay %d trong mang\n",value);
    }
}
int main(void) {
    int array[100];
    int length = 0;
    int choice = 0;
    while (choice != 8) {
        printf("1.Nhap do dai cua mang va cac phan tu\n");
        printf("2.In ra mang\n");
        printf("3.Them phan tu vao vi tri bat ki\n");
        printf("4.Sua phan tu tai vi tri chi dinh\n");
        printf("5.Xoa phan tu tai vi tri bat ki\n");
        printf("6.Sap xep cac phan tu ( giam dan hoac tang dan)\n");
        printf("7.Tim kiem phan tu trong mang( linear Search hoac binary Search)\n");
        printf("8.Thoat!");
        printf("Nhap lua chon cua ban!\n");
        scanf("%d",&choice);
        switch (choice) {
            case 1:
                int length = insertArray(array);
                break;
            case 2:

                break;
            case 3:
                break;
            case 4:
                break;
            case 5:
                length = deleteElement(array,length);
                break;
            case 6:
                sortArray(array,length);
                break;
            case 7:
                searchElement(array,length);
                break;
            case 8:
                printf("Tam biet!\n");
                exit(0);
            default:
                printf("Error!\n");
        }
    }
}