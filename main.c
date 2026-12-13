#include <stdio.h>
#include <stdlib.h>
#include "funcs.h"

/**
 * @brief точка входу в програму
 * @return 0 при успішному виконанні
 *         1 у разі помилок
 */

int main() {
    unsigned int size;

    // введення розміру масивів
    printf("enter array size: ");
    if (scanf("%u", &size) != 1 || size == 0) {
        printf("invalid array size\n");
        return 1;
    }

    // виділення динамічної пам'яті під масиви A та B
    unsigned int * A = (unsigned int *)malloc(size * sizeof(unsigned int));
    float * B = (float *)malloc(size * sizeof(float));

    // перевірка успішності виділення пам'яті
    if (A == NULL || B == NULL) {
        printf("memory allocation error\n");
        free(A);
        free(B);
        return 1;
    }

    // заповнення масивів за формулами
    fill_int_array(A, size);
    fill_float_array(B, size);

    // виведення масивів на екран
    printf("\narray A: ");
    print_int_array(A, size);

    printf("array B: ");
    print_float_array(B, size);

    // обчислення середнього, мінімального та максимального значень
    double average_value = mean_value(A, size);
    unsigned int min_value = find_min(A, size);
    float max_value = find_max(B, size);

    // виведення результатів
    printf("\naverage value of A: %.2lf\n", average_value);
    printf("min value of A: %u\n", min_value);
    printf("max value of B: %.2f\n", max_value);

    // звільнення динамічної пам'яті
    free(A);
    free(B);

    return 0;
}