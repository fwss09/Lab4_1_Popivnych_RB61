#include <stdio.h>
#include "funcs.h"

void fill_int_array(unsigned int * A, unsigned int size) {
    for (unsigned int j = 0; j < size; j++) {
        A[j] = size - (j + 1);
    }
}

void fill_float_array(float * B, unsigned int size) {
    for (unsigned int j = 0; j < size; j++) {
        B[j] = 5.0f * j + 5.0f;
    }
}

void print_int_array(const unsigned int * A, unsigned int size) {
    for (unsigned int j = 0; j < size; j++) {
        printf("%u ", A[j]);
    }
    printf("\n");
}

void print_float_array(const float * B, unsigned int size) {
    for (unsigned int j = 0; j < size; j++) {
        printf("%.2f ", B[j]);
    }
    printf("\n");
}

double mean_value(const unsigned int * A, unsigned int size) {
    double sum = 0.0;

    for (unsigned int j = 0; j < size; j++) {
        sum += A[j];
    }

    return sum / size;
}

unsigned int find_min(const unsigned int * A, unsigned int size) {
    unsigned int min = A[0];

    for (unsigned int j = 1; j < size; j++) {
        if (A[j] < min) {
            min = A[j];
        }
    }

    return min;
}

float find_max(const float * B, unsigned int size) {
    float max = B[0];

    for (unsigned int j = 1; j < size; j++) {
        if (B[j] > max) {
            max = B[j];
        }
    }

    return max;
}