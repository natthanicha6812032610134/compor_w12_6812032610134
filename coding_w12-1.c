#include <stdio.h>

int main() {
    int x = 10;     // ประกาศตัวแปร x
    int *ptr;       // ประกาศ pointer

    printf("Before: x = %d\n", x);

    ptr = &x;       // ให้ ptr ชี้ไปที่ x
    *ptr = 20;      // เปลี่ยนค่าที่ ptr ชี้ (คือค่าใน x) ให้เป็น 20

    printf("After: x = %d\n", x);

    return 0;
}