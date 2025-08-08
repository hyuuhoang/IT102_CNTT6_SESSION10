#include <stdio.h>

int main() {
    int array[] = {5, 12, 7, 3, 19, 8, 15};
    int size = sizeof(array) / sizeof(array[0]);
    int searchValue, found = 0;
    int validInput = 0;

    printf("Mang ban dau: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", array[i]);
    }
    printf("\n");
    while (!validInput) {
        printf("Nhap phan tu can tim: ");
        if (scanf("%d", &searchValue) == 1) {
            validInput = 1;
        } else {
            printf("Gia tri khong hop le! Vui long nhap so nguyen.\n");
            while (getchar() != '\n');
        }
    }
    while (getchar() != '\n');
    for (int i = 0; i < size; i++) {
        if (array[i] == searchValue) {
            printf("Tim thay %d tai vi tri %d\n", searchValue, i);
            found = 1;
        }
    }
    if (!found) {
        printf("Khong tim thay %d trong mang\n", searchValue);
    }

    return 0;
}