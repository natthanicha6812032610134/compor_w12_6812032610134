#include <stdio.h>

// ฟังก์ชันรับ pointer ของ array และขนาด array
void doubleArray(int *arr, int size) {
    for (int i = 0; i < size; i++) {
        *(arr + i) = *(arr + i) * 2; // เข้าถึง element ผ่าน pointer
    }
}

int main() {
    int a[] = {1, 2, 3, 4, 5};
    int size = 5;

    printf("Before: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", a[i]);
    }

    doubleArray(a, size); // ส่ง array เข้าไปในฟังก์ชัน

    printf("\nAfter:  ");
    for (int i = 0; i < size; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}