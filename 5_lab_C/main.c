#define _CRT_SECURE_NO_DEPRECATE
#include <stdio.h>
#include <math.h>
#include <locale.h>

#define M_PI 3.14159265358979323846

double calc_func();

int main() {
    setlocale(LC_CTYPE, "RUS");
    calc_func();

    return 0;
}

double calc_func() {
    double x, y, res;

    printf("Введите значение x: ");
    scanf("%lf", &x);

    printf("Введите значение y: ");
    scanf("%lf", &y);

    res = cos(2 * x) / (M_PI + 3 * x) - 8 * x * sin(x * y) + 5;

    printf("Ответ: %.3lf\n", res);
    return res;
}
