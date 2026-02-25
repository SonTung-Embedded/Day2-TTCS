/*
 * struct.c
 *
 *  Created on: Jan 26, 2026
 *      Author: sontu
 */
#include <stdio.h>

// Khai báo cấu trúc
typedef struct {
    int year;
    int price;
    int maxSpeed;
    float weight;
} carModel;

int main() {
    // Khởi tạo 2 biến kiểu carModel
    carModel car1 = {2025, 15000, 220, 1330};
    carModel car2 = {4031, 35000, 160, 1900.96};

    // In thông tin xe 1
    printf("Car 1:\n");
    printf("Year: %d\n", car1.year);
    printf("Price: %d\n", car1.price);
    printf("Max Speed: %d\n", car1.maxSpeed);
    printf("Weight: %.2f\n\n", car1.weight);

    // In thông tin xe 2
    printf("Car 2:\n");
    printf("Year: %d\n", car2.year);
    printf("Price: %d\n", car2.price);
    printf("Max Speed: %d\n", car2.maxSpeed);
    printf("Weight: %.2f\n", car2.weight);

    return 0;
}


