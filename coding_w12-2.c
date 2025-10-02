#include <stdio.h>

// ฟังก์ชัน swap ใช้ pointer เพื่อสลับค่า
void swap(int *a, int *b) {
    int temp = *a;  // เก็บค่าที่ a ชี้อยู่
    *a = *b;        // ใส่ค่าของ b ลงไปใน a
    *b = temp;      // ใส่ค่าที่เก็บไว้ลงใน b
}

int main() {
    int a = 5, b = 10;

    printf("Before swap: a = %d, b = %d\n", a, b);

    swap(&a, &b);   // ส่งที่อยู่ของ a, b ให้ฟังก์ชัน

    printf("After swap:  a = %d, b = %d\n", a, b);

    return 0;
}