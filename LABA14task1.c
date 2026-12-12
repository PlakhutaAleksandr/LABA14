#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#include <locale.h>

#define N 100

double* full_elements(double* ptr_array, int n);
int put_elements(double* ptr_array, int n);
double* calc_elements(double* ptr_array, int n);
int find_element(const double* ptr_array, int n, double target);

int main() {
    setlocale(LC_ALL, "Russian");

    double array[N];
    int size;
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

    printf("\nВведите значение для поиска: ");
    scanf("%lf", &target);
    idx = find_element(array, size, target);
    if (idx != -1) {
        printf("Элемент найден на позиции (индекс) %d.\n", idx);
    }
    else {
        printf("Элемент со значением %.3lf не найден.\n", target);
    }

    return 0;
}

double* full_elements(double* ptr_array, int n) {
    /* Пример заполнения: здесь можно подставить формулу от i (или ввод с клавиатуры) */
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
    /* Пример обработки: меняем элементы на месте по условию варианта */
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

int find_element(const double* ptr_array, int n, double target) {
    for (int i = 0; i < n; i++) {
        if (fabs(ptr_array[i] - target) < 1e-6) {
            return i;
        }
    }
    return -1;
}