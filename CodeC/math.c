/*
 * math.c
 *
 *  Created on: Jan 26, 2026
 *      Author: sontu
 */
#include "math.h"

int add(int a, int b) {
    return a + b;
}

int sub(int a, int b) {
    return a - b;
}

int mul(int a, int b) {
    return a * b;
}

float div(int a, int b) {
    if (b == 0) {
        return 0;   // tránh chia cho 0
    }
    return (float)a / b;
}


