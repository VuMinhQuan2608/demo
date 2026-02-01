/*
 * main.c
 *
 *  Created on: Jan 26, 2026
 *      Author: MAY CUA VO
 */
#include <stdio.h>
#include "math.h"

int main(void)
{
    int a = 20;
    int b = 4;

    int sum, diff, prod, quot;

    sum  = add(a, b);
    diff = sub(a, b);
    prod = mul(a, b);
    quot = div_int(a, b);

    printf("Cong: %d\n", sum);
    printf("Tru: %d\n", diff);
    printf("Nhan: %d\n", prod);
    printf("Chia: %d\n", quot);

    getchar();
    getchar();
    return 0;
}


