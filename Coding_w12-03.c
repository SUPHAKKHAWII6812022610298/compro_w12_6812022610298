#include <stdio.h>

void doubleArray(int *arr, int size) {      //ประกาศฟังก์ชัน doubleArray ที่รับพารามิเตอร์เป็น pointer ชนิด int และขนาดของอาร์เรย์
    for (int i = 0; i < size; i++) {        //วนลูปผ่านทุกองค์ประกอบของอาร์เรย์
        arr[i] *= 2;                        //เพิ่มค่าของแต่ละองค์ประกอบเป็นสองเท่า
    }
}
int main() {
    int arr[] = {1, 2, 3, 4, 5};                //กำหนดอาร์เรย์ arr ที่มีค่าเริ่มต้น
    int size = 5;                               //กำหนดขนาดของอาร์เรย์

    printf("Before : ");
    for (int i = 0; i < size; i++) {            //แสดงค่าก่อนการเพิ่มเป็นสองเท่า
        printf("%d ", arr[i]);
    }
    printf("\n");

    doubleArray(arr, size);                     //เรียกใช้ฟังก์ชัน doubleArray โดยส่งที่อยู่ของอาร์เรย์และขนาดของมัน

    printf("After : ");
    for (int i = 0; i < size; i++) {            //แสดงค่าหลังการเพิ่มเป็นสองเท่า
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}//โปรแกรมแสดงการใช้งาน pointer กับอาร์เรย์เพื่อเพิ่มค่าของแต่ละองค์ประกอบเป็นสองเท่า