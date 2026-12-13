#ifndef LAB4_1_POPIVNYCH_RB61_FUNCS_H
#define LAB4_1_POPIVNYCH_RB61_FUNCS_H

/**
 * @brief заповнює масив A за формулою A[j] = size - (j + 1)
 * @param A вказівник на масив типу unsigned int
 * @param size розмір масиву
 */
void fill_int_array(unsigned int * A, unsigned int size);

/**
 * @brief заповнює масив B за формулою B[j] = 5.0 * j + 5.0
 * @param B вказівник на масив типу float
 * @param size розмір масиву
 */
void fill_float_array(float * B, unsigned int size);

/**
 * @brief виводить елементи масиву A на екран
 * @param A вказівник на масив типу unsigned int
 * @param size розмір масиву
 */
void print_int_array(const unsigned int * A, unsigned int size);

/**
 * @brief виводить елементи масиву B на екран
 * @param B вказівник на масив типу float
 * @param size розмір масиву
 */
void print_float_array(const float * B, unsigned int size);

/**
 * @brief обчислює середнє значення елементів масиву A
 * @param A вказівник на масив типу unsigned int
 * @param size розмір масиву
 * @return середнє арифметичне елементів масиву (double)
 */
double mean_value(const unsigned int * A, unsigned int size);

/**
 * @brief знаходить мінімальне значення в масиві A
 * @param A вказівник на масив типу unsigned int
 * @param size розмір масиву
 * @return мінімальний елемент масиву (unsigned int)
 */
unsigned int find_min(const unsigned int * A, unsigned int size);

/**
 * @brief знаходить максимальне значення в масиві B
 * @param B вказівник на масив типу float
 * @param size розмір масиву
 * @return максимальний елемент масиву (float)
 */
float find_max(const float * B, unsigned int size);

#endif //LAB4_1_POPIVNYCH_RB61_FUNCS_H