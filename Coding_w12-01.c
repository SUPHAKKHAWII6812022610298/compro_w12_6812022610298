#include <stdio.h>
int main() {
 
    int x = 10;                         //กำหนดตัวแปร x มีค่าเท่ากับ 10
    int *ptr;                           //กำหนดตัวแปร ptr เป็น pointer ชนิด int
    ptr = &x;                           //ให้ ptr เก็บ ค่าของ x
    printf("Before : x = %d\n", x);// x = 10
    *ptr = 20; // x = 20
    printf("After  : x = %d\n", x);// x = 20

    return 0;
}
//โปรแกรมแสดงการใช้งาน pointer เพื่อเปลี่ยนค่าของตัวแปร