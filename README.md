# Домашнее задание к работе 14

## Условие задач

<img width="1054" height="174" alt="image" src="https://github.com/user-attachments/assets/f82285c0-0d26-4d3f-a4ba-85fb6eb678dd" />
<img width="1060" height="90" alt="image" src="https://github.com/user-attachments/assets/69135c9a-1453-49b1-a7b7-386b3f280754" />



## 1. Алгоритм и блок-схема.

### Алгоритм

1. **Начало**
2. **Объявление переменных и ввод размера массива:**
   - Задать константу `N = 100`, массив `double array[N]` и переменные `size`, `k`, `l`, `diff`.
   - Считать `size` и проверить условие `1 <= size <= 100`. При ошибке вывести сообщение и завершить работу (`return 1`).
3. **Заполнение и вывод массива:**
   - Вызвать `full_elements(array, size)` — в цикле по `i` от `0` до `size - 1` .
   - Вызвать `put_elements(array, size)` — вывести все элементы массива с точностью до трёх знаков после запятой (`%.3lf`).
4. **Ввод и проверка границ диапазона индексов:**
   - Считать `k` и `l` и проверить корректность ввода и условие `0 <= k <= l < size`. При нарушении вывести сообщение об ошибке и завершить работу (`return 1`).
5. **Вычисление разницы `max - min` на `[k; l]` и вывод результата:**
   - Вызвать `diff_min_max_in_range(array, size, k, l)`, найти наименьшее и наибольшее значения на отрезке индексов от `k` до `l`, вернуть `max_val - min_val`.
   - Вывести полученную разницу на экран.
6. **Конец**

### Блок-схема

<img width="737" height="3046" alt="Диаграмма без названия-Страница-6 drawio" src="https://github.com/user-attachments/assets/95adfa97-8256-434f-919f-b096adcb1555" />


## 2. Реализация программы
```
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
```
## 3. Результаты работы программы

<img width="1048" height="447" alt="image" src="https://github.com/user-attachments/assets/b9a41ea7-a027-48a7-9ce9-8c2b0bb620d5" />


## 4. Информация о разработчике

Плахута Александр Андреевич, бТИИ-262
