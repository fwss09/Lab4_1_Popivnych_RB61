#include <stdio.h>
#include <stdlib.h>
#include "funcs.h"

int main() {
    unsigned int size;

    printf("enter array size: ");
    if (scanf("%u", &size) != 1 || size == 0) {
        printf("invalid array size\n");
        return 1;
    }

    unsigned int * A = (unsigned int *)malloc(size * sizeof(unsigned int));
    float * B = (float *)malloc(size * sizeof(float));

    if (A == NULL || B == NULL) {
        printf("memory allocation error\n");
        free(A);
        free(B);
        return 1;
    }

    fill_int_array(A, size);
    fill_float_array(B, size);

    printf("\narray A: ");
    print_int_array(A, size);

    printf("array B: ");
    print_float_array(B, size);

    double average_value = mean_value(A, size);
    unsigned int min_value = find_min(A, size);
    float max_value = find_max(B, size);

    printf("\naverage value of A: %.2lf\n", average_value);
    printf("min value of A: %u\n", min_value);
    printf("max value of B: %.2f\n", max_value);

    free(A);
    free(B);

    return 0;
}