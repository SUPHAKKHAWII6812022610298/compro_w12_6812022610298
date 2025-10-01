#include <stdio.h>

void swap(int *a, int *b) { //ประกาศฟังก์ชัน swap ที่รับพารามิเตอร์เป็น pointer ชนิด int สองตัว
    int temp; //กำหนดตัวแปรชั่วคราว temp
    temp = *a; //เก็บค่าที่ a ชี้อยู่ใน temp
    *a = *b;   //เปลี่ยนค่าที่ a ชี้อยู่เป็นค่าที่ b ชี้อยู่
    *b = temp; //เปลี่ยนค่าที่ b ชี้อยู่เป็นค่าที่เก็บใน temp
}
int main() {


    int a = 5, b = 10;                                  //กำหนดตัวแปร x มีค่าเท่ากับ 10 และ y มีค่าเท่ากับ 20
    printf("Before swap : a = %d, b = %d\n", a, b);     //แสดงค่าก่อนการสลับ
    swap(&a, &b);                                       //เรียกใช้ฟังก์ชัน swap โดยส่งที่อยู่ของ x และ y
    printf("After swap  : a = %d, b = %d\n", a, b);     //แสดงค่าหลังการสลับ
    return 0;
}    