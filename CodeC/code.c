/*
 * code.c
 *
 *  Created on: Jan 26, 2026
 *      Author: sontu
 */
#include <stdio.h>

int main() {
    // 1. Khai báo và khởi tạo biến char với giá trị 100
    char a = 100;

    // 2. In ra giá trị và địa chỉ của biến
    printf("Gia tri cua a: %d\n", a);
    printf("Dia chi cua a: %p\n", (void*)&a);

    // 3. Tạo biến con trỏ và lưu địa chỉ của biến a
    char *ptr = &a;

    // 4. Đọc 1 byte dữ liệu từ con trỏ
    char data = *ptr;

    // 5. In dữ liệu đọc được từ con trỏ
    printf("Du lieu doc tu con tro: %d\n", data);

    // 6. Ghi giá trị 65 thông qua con trỏ
    *ptr = 65;

    // 7. In lại giá trị của biến a
    printf("Gia tri moi cua a: %d\n", a);

    return 0;
}


