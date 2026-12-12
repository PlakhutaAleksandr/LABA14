#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#include <locale.h>

#define N 100

double* full_elements(double* ptr_array, int n);
int put_elements(double* ptr_array, int n);
double* calc_elements(double* ptr_array, int n);
double sum_elements(double* ptr_array, int begin, int end);
int find_element(double* ptr_array, int n, double element);

int main() {
    setlocale(LC_ALL, "Russian");

    double array[N];
    int size;
    int begin, end;
    double sum;
    double target;
    int idx;

    printf("Введите размер массива > ");
    if (scanf("%d", &size) != 1 || size <= 0 || size > N) {
        printf("Ошибка: размер должен быть от 1 до %d.\n", N);
        return 1;
    }

    full_elements(array, size);

    printf("\nИсходный массив:\n");
    put_elements(array, size);

    calc_elements(array, size);

    printf("\nМассив после обработки:\n");
    put_elements(array, size);

    printf("\nВведите начальный и конечный индексы (begin end): ");
    if (scanf("%d %d", &begin, &end) != 2 || begin < 0 || end >= size || begin > end) {
        printf("Ошибка: некорректные границы диапазона.\n");
        return 1;
    }

    sum = sum_elements(array, begin, end);
    printf("Сумма элементов с индекса %d по %d включительно: %.3lf\n", begin, end, sum);

    printf("\nВведите значение элемента для поиска: ");
    scanf("%lf", &target);

    idx = find_element(array, size, target);
    if (idx != -1) {
        printf("Элемент найден, его индекс: %d\n", idx);
    }
    else {
        printf("Элемент не найден (-1).\n");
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

double* calc_elements(double* ptr_array, int n) {
    for (int i = 0; i < n; i++) {
        if (ptr_array[i] < 0.0) {
            ptr_array[i] = fabs(ptr_array[i]);
        }
        else {
            ptr_array[i] = ptr_array[i] * 2.0;
        }
    }
    return ptr_array;
}

double sum_elements(double* ptr_array, int begin, int end) {
    double sum = 0.0;
    for (int i = begin; i <= end; i++) {
        sum += ptr_array[i];
    }
    return sum;
}

int find_element(double* ptr_array, int n, double element) {
    for (int i = 0; i < n; i++) {
        if (fabs(ptr_array[i] - element) < 1e-6) {
            return i;
        }
    }
    return -1;
}