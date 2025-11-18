#include <stdio.h>
#include <limits.h>

void inputArray(int *arr, int *size) {
    printf("Nhap so phan tu: ");
    scanf("%d", size);
    
    for(int i = 0; i < *size; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", arr + i);
    }
}

void displayArray(int *arr, int size) {
    printf("Cac phan tu trong mang: ");
    for(int i = 0; i < size; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

void arrayLength(int size) {
    printf("Do dai mang: %d\n", size);
}

void sumArray(int *arr, int size) {
    int sum = 0;
    for(int i = 0; i < size; i++) {
        sum += *(arr + i);
    }
    printf("Tong cac phan tu: %d\n", sum);
}

void findMax(int *arr, int size) {
    if(size == 0) {
        printf("Mang rong!\n");
        return;
    }
    
    int max = INT_MIN;
    for(int i = 0; i < size; i++) {
        if(*(arr + i) > max) {
            max = *(arr + i);
        }
    }
    printf("Phan tu lon nhat: %d\n", max);
}

int main() {
    int array[100];
    int size = 0;
    int choice;
    
    do {
        printf("\n=== MENU ===\n");
        printf("1. Nhap mang\n");
        printf("2. Hien thi mang\n");
        printf("3. Do dai mang\n");
        printf("4. Tong cac phan tu\n");
        printf("5. Phan tu lon nhat\n");
        printf("6. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);
        
        switch(choice) {
            case 1:
                inputArray(array, &size);
                break;
            case 2:
                displayArray(array, size);
                break;
            case 3:
                arrayLength(size);
                break;
            case 4:
                sumArray(array, size);
                break;
            case 5:
                findMax(array, size);
                break;
            case 6:
                printf("Thoat chuong trinh!\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while(choice != 6);
    
    return 0;
}
