#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#include <locale.h>

#define N 100

double* full_elements(double* ptr_array, int n);
int put_elements(double* ptr_array, int n);
double min_in_range(const double* ptr_array, int n, double a, double b, int* found);

int main() {
    setlocale(LC_ALL, "Russian");

    double array[N];
    int size;
    double a, b;
    double min_val;
    int found = 0;

    printf("Введите размер массива > ");
    if (scanf("%d", &size) != 1 || size <= 0 || size > N) {
        printf("Ошибка: размер должен быть от 1 до %d.\n", N);
        return 1;
    }

    full_elements(array, size);

    printf("\nМассив:\n");
    put_elements(array, size);

    printf("\nВведите границы интервала (A B): ");
    if (scanf("%lf %lf", &a, &b) != 2) {
        printf("Ошибка ввода границ интервала.\n");
        return 1;
    }

    if (a > b) {
        double tmp = a;
        a = b;
        b = tmp;
    }

    min_val = min_in_range(array, size, a, b, &found);

    if (found) {
        printf("Минимальное значение в интервале (%.3lf, %.3lf): %.3lf\n", a, b, min_val);
    }
    else {
        printf("В интервале (%.3lf, %.3lf) нет элементов массива.\n", a, b);
    }

    return 0;
}

double* full_elements(double* ptr_array, int n) {
    for (int i = 0; i < n; i++) {
        double x = (double)i;
        ptr_array[i] = pow(x, 3) - 4.0 * pow(x, 2) + 2.0;
    }
    return ptr_array;
}

int put_elements(double* ptr_array, int n) {
    for (int i = 0; i < n; i++) {
        printf("array[%d] = %.3lf\n", i, ptr_array[i]);
    }
    return n;
}

/* Поиск минимального элемента строго внутри интервала (a, b): a < val < b.
   Если нужны включительные границы, замени '>' и '<' на '>=' и '<='. */
double min_in_range(const double* ptr_array, int n, double a, double b, int* found) {
    double min_val = 0.0;
    *found = 0;

    for (int i = 0; i < n; i++) {
        double val = ptr_array[i];
        if (val > a && val < b) {
            if (!(*found) || val < min_val) {
                min_val = val;
                *found = 1;
            }
        }
    }

    return min_val;
}