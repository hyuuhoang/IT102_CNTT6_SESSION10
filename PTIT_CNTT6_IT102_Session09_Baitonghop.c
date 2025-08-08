#include <stdio.h>

int main() {
    int Number;
    int array[100] = {1, 3, 5, 7, 9, 2, 4, 6, 8};
    int size = 9;
    int capacity = 100;

    do {
        printf("\nQuan ly danh sach so nguyen\n");
        printf("1. Them phan tu vao vi tri bat ky\n");
        printf("2. Xoa phan tu o vi tri bat ky\n");
        printf("3. Cap nhat gia tri tai vi tri bat ky\n");
        printf("4. Tim kiem phan tu trong mang\n");
        printf("5. Hien thi mang\n");
        printf("6. Sap xep mang (bubble sort)\n");
        printf("7. Thoat chuong trinh\n");
        printf("Nhap lua chon cua ban: ");

        // Đọc lựa chọn và kiểm tra đầu vào
        if (scanf("%d", &Number) != 1) {
            printf("Lua chon khong hop le!\n");
            while (getchar() != '\n'); // Xóa bộ đệm
            continue;
        }
        while (getchar() != '\n'); // Xóa ký tự thừa

        switch (Number) {
            case 1: { // Them phan tu
                int pos, value;
                printf("Nhap vi tri can them (0-%d): ", size);
                if (scanf("%d", &pos) != 1 || pos < 0) {
                    printf("Vi tri khong hop le!\n");
                    while (getchar() != '\n');
                    break;
                }
                while (getchar() != '\n');
                if (pos > size || size >= capacity) {
                    printf("Vi tri khong hop le hoac mang da day!\n");
                    break;
                }
                printf("Nhap gia tri can them: ");
                if (scanf("%d", &value) != 1) {
                    printf("Gia tri khong hop le!\n");
                    while (getchar() != '\n');
                    break;
                }
                while (getchar() != '\n');
                for (int i = size; i > pos; i--) {
                    array[i] = array[i - 1];
                }
                array[pos] = value;
                size++;
                printf("Them thanh cong!\n");
                break;
            }
            case 2: { // Xoa phan tu
                int pos;
                printf("Nhap vi tri can xoa (0-%d): ", size - 1);
                if (scanf("%d", &pos) != 1 || pos < 0) {
                    printf("Vi tri khong hop le!\n");
                    while (getchar() != '\n');
                    break;
                }
                while (getchar() != '\n');
                if (pos >= size) {
                    printf("Vi tri khong hop le!\n");
                    break;
                }
                for (int i = pos; i < size - 1; i++) {
                    array[i] = array[i + 1];
                }
                size--;
                printf("Xoa thanh cong!\n");
                break;
            }
            case 3: { // Cap nhat gia tri
                int pos, value;
                printf("Nhap vi tri can cap nhat (0-%d): ", size - 1);
                if (scanf("%d", &pos) != 1 || pos < 0) {
                    printf("Vi tri khong hop le!\n");
                    while (getchar() != '\n');
                    break;
                }
                while (getchar() != '\n');
                if (pos >= size) {
                    printf("Vi tri khong hop le!\n");
                    break;
                }
                printf("Nhap gia tri moi: ");
                if (scanf("%d", &value) != 1) {
                    printf("Gia tri khong hop le!\n");
                    while (getchar() != '\n');
                    break;
                }
                while (getchar() != '\n');
                array[pos] = value;
                printf("Cap nhat thanh cong!\n");
                break;
            }
            case 4: { // Tim kiem phan tu
                int value, found = 0;
                printf("Nhap gia tri can tim: ");
                if (scanf("%d", &value) != 1) {
                    printf("Gia tri khong hop le!\n");
                    while (getchar() != '\n');
                    break;
                }
                while (getchar() != '\n');
                for (int i = 0; i < size; i++) {
                    if (array[i] == value) {
                        printf("Tim thay %d tai vi tri %d\n", value, i);
                        found = 1;
                    }
                }
                if (!found) {
                    printf("Khong tim thay %d trong mang\n", value);
                }
                break;
            }
            case 5: { // Hien thi mang
                if (size == 0) {
                    printf("Mang trong!\n");
                } else {
                    printf("Mang hien tai: ");
                    for (int i = 0; i < size; i++) {
                        printf("%d ", array[i]);
                    }
                    printf("\n");
                }
                break;
            }
            case 6: { // Sap xep bubble sort
                if (size == 0) {
                    printf("Mang trong, khong the sap xep!\n");
                    break;
                }
                for (int i = 0; i < size - 1; i++) {
                    for (int j = 0; j < size - i - 1; j++) {
                        if (array[j] > array[j + 1]) {
                            int temp = array[j];
                            array[j] = array[j + 1];
                            array[j + 1] = temp;
                        }
                    }
                }
                printf("Mang da duoc sap xep tang dan!\n");
                break;
            }
            case 7:
                printf("Thoat chuong trinh\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }
    } while (Number != 7);

    return 0;
}