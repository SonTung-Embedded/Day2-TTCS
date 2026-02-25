/*
 * main.c
 *
 *  Created on: Jan 26, 2026
 *      Author: sontu
 */
#include <stdio.h>
#include "math.h"

int main() {
    int a = 10, b = 3;

    printf("Cong: %d + %d = %d\n", a, b, add(a, b));
    printf("Tru: %d - %d = %d\n", a, b, sub(a, b));
    printf("Nhan: %d * %d = %d\n", a, b, mul(a, b));
    printf("Chia: %d / %d = %.2f\n", a, b, div(a, b));

    return 0;
}


