#include <stdio.h>
#include <stdbool.h>

void inputArray(int *arr, int *size) {
    printf("Nhap so phan tu: ");
    scanf("%d", size);
    
    for(int i = 0; i < *size; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", arr + i);
    }
}

void printEvenNumbers(int *arr, int size) {
    printf("Cac phan tu la so chan: ");
    for(int i = 0; i < size; i++) {
        if(*(arr + i) % 2 == 0) {
            printf("%d ", *(arr + i));
        }
    }
    printf("\n");
}

bool isPrime(int n) {
    if(n < 2) return false;
    for(int i = 2; i * i <= n; i++) {
        if(n % i == 0) return false;
    }
    return true;
}

void printPrimeNumbers(int *arr, int size) {
    printf("Cac phan tu la so nguyen to: ");
    for(int i = 0; i < size; i++) {
        if(isPrime(*(arr + i))) {
            printf("%d ", *(arr + i));
        }
    }
    printf("\n");
}

void reverseArray(int *arr, int size) {
    int *start = arr;
    int *end = arr + size - 1;
    
    while(start < end) {
        int temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }
    printf("Mang sau khi dao nguoc: ");
    for(int i = 0; i < size; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

void sortAscending(int *arr, int size) {
    for(int i = 0; i < size - 1; i++) {
        for(int j = 0; j < size - i - 1; j++) {
            if(*(arr + j) > *(arr + j + 1)) {
                int temp = *(arr + j);
                *(arr + j) = *(arr + j + 1);
                *(arr + j + 1) = temp;
            }
        }
    }
}

void sortDescending(int *arr, int size) {
    for(int i = 0; i < size - 1; i++) {
        for(int j = 0; j < size - i - 1; j++) {
            if(*(arr + j) < *(arr + j + 1)) {
                int temp = *(arr + j);
                *(arr + j) = *(arr + j + 1);
                *(arr + j + 1) = temp;
            }
        }
    }
}

void sortMenu(int *arr, int size) {
    int choice;
    do {
        printf("\n=== MENU SAP XEP ===\n");
        printf("1. Tang dan\n");
        printf("2. Giam dan\n");
        printf("3. Quay lai\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);
        
        switch(choice) {
            case 1:
                sortAscending(arr, size);
                printf("Mang sau khi sap xep tang dan: ");
                for(int i = 0; i < size; i++) {
                    printf("%d ", *(arr + i));
                }
                printf("\n");
                break;
            case 2:
                sortDescending(arr, size);
                printf("Mang sau khi sap xep giam dan: ");
                for(int i = 0; i < size; i++) {
                    printf("%d ", *(arr + i));
                }
                printf("\n");
                break;
            case 3:
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while(choice != 3);
}

void searchElement(int *arr, int size) {
    int value;
    printf("Nhap phan tu can tim: ");
    scanf("%d", &value);
    
    bool found = false;
    printf("Phan tu %d tim thay tai vi tri: ", value);
    for(int i = 0; i < size; i++) {
        if(*(arr + i) == value) {
            printf("%d ", i);
            found = true;
        }
    }
    if(!found) {
        printf("Khong tim thay");
    }
    printf("\n");
}

int main() {
    int array[100];
    int size = 0;
    int choice;
    
    do {
        printf("\n=== MENU CHINH ===\n");
        printf("1. Nhap mang\n");
        printf("2. In so chan\n");
        printf("3. In so nguyen to\n");
        printf("4. Dao nguoc mang\n");
        printf("5. Sap xep mang\n");
        printf("6. Tim kiem phan tu\n");
        printf("7. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);
        
        switch(choice) {
            case 1:
                inputArray(array, &size);
                break;
            case 2:
                printEvenNumbers(array, size);
                break;
            case 3:
                printPrimeNumbers(array, size);
                break;
            case 4:
                reverseArray(array, size);
                break;
            case 5:
                sortMenu(array, size);
                break;
            case 6:
                searchElement(array, size);
                break;
            case 7:
                printf("Thoat chuong trinh!\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while(choice != 7);
    
    return 0;
}
