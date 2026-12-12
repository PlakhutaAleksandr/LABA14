#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#include <locale.h>

#define N 100

double* full_elements(double* ptr_array, int n);
int put_elements(const double* ptr_array, int n);
double diff_min_max_in_range(const double* ptr_array, int n, int k, int l);

int main() {
    setlocale(LC_ALL, "Russian");

    double array[N];
    int size;
    int k, l;
    double diff;

    printf("Введите размер массива > ");
    if (scanf("%d", &size) != 1 || size <= 0 || size > N) {
        printf("Ошибка: размер должен быть от 1 до %d.\n", N);
        return 1;
    }

    full_elements(array, size);

    printf("\nМассив:\n");
    put_elements(array, size);

    printf("\nВведите границы диапазона индексов (K L): ");
    if (scanf("%d %d", &k, &l) != 2) {
        printf("Ошибка ввода границ диапазона.\n");
        return 1;
    }

    if (k < 0 || l >= size || k > l) {
        printf("Ошибка: индексы должны удовлетворять условию 0 <= K <= L < %d.\n", size);
        return 1;
    }

    diff = diff_min_max_in_range(array, size, k, l);
    printf("Разница между максимумом и минимумом на [%d; %d]: %.3lf\n", k, l, diff);

    return 0;
}

double* full_elements(double* ptr_array, int n) {
    for (int i = 0; i < n; i++) {
        double x = (double)i;
        ptr_array[i] = pow(x, 3) - 4.0 * pow(x, 2) + 2.0;
    }
    return ptr_array;
}

int put_elements(const double* ptr_array, int n) {
    for (int i = 0; i < n; i++) {
        printf("array[%d] = %.3lf\n", i, ptr_array[i]);
    }
    return n;
}

/* Возвращает разницу (max - min) на отрезке индексов [k; l] включительно.
   Если нужна именно (min - max), поменяй порядок вычитания в return. */
double diff_min_max_in_range(const double* ptr_array, int n, int k, int l) {
    if (ptr_array == NULL || n <= 0 || k < 0 || l >= n || k > l) {
        return 0.0;
    }

    double min_val = ptr_array[k];
    double max_val = ptr_array[k];

    for (int i = k + 1; i <= l; i++) {
        if (ptr_array[i] < min_val) {
            min_val = ptr_array[i];
        }
        if (ptr_array[i] > max_val) {
            max_val = ptr_array[i];
        }
    }

    return max_val - min_val;
}