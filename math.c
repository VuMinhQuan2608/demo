/*
 * math.c
 *
 *  Created on: Jan 26, 2026
 *      Author: MAY CUA VO
 */
#include "math.h"

int add(int a, int b)
{
    return a + b;
}

int sub(int a, int b)
{
    return a - b;
}

int mul(int a, int b)
{
    return a * b;
}

int div_int(int a, int b)
{
    if (b == 0)
        return 0;   // tránh chia cho 0
    return a / b;
}



