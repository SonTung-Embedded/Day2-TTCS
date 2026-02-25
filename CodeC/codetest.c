/*
 * codetest.c
 *
 *  Created on: Jan 26, 2026
 *      Author: sontu
 */
#include <stdio.h>

typedef struct {
    int year;
    int price;
    int maxSpeed;
    float weight;
} carModel;

int main() {
    carModel car1, car2;

    printf("Nhap thong tin xe 1:\n");
    fflush(stdout);

    printf("Nam san xuat: ");
    fflush(stdout);
    scanf("%d", &car1.year);

    printf("Gia: ");
    fflush(stdout);
    scanf("%d", &car1.price);

    printf("Toc do toi da: ");
    fflush(stdout);
    scanf("%d", &car1.maxSpeed);

    printf("Trong luong: ");
    fflush(stdout);
    scanf("%f", &car1.weight);

    printf("\nNhap thong tin xe 2:\n");
    fflush(stdout);

    printf("Nam san xuat: ");
    fflush(stdout);
    scanf("%d", &car2.year);

    printf("Gia: ");
    fflush(stdout);
    scanf("%d", &car2.price);

    printf("Toc do toi da: ");
    fflush(stdout);
    scanf("%d", &car2.maxSpeed);

    printf("Trong luong: ");
    fflush(stdout);
    scanf("%f", &car2.weight);

    printf("\n--- Thong tin xe 1 ---\n");
    printf("Nam san xuat: %d\n", car1.year);
    printf("Gia: %d\n", car1.price);
    printf("Toc do toi da: %d\n", car1.maxSpeed);
    printf("Trong luong: %.2f\n", car1.weight);

    printf("\n--- Thong tin xe 2 ---\n");
    printf("Nam san xuat: %d\n", car2.year);
    printf("Gia: %d\n", car2.price);
    printf("Toc do toi da: %d\n", car2.maxSpeed);
    printf("Trong luong: %.2f\n", car2.weight);

    return 0;
}


