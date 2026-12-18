
/*
 * Лабораторна робота № 4.1
 * Тема: Одновимірні динамічні масиви
 * Автор: Ромах Артем
 */

#include <stdio.h>
#include <stdlib.h>

/* Заповнення цілочисельного масиву за заданою формулою. */
void fill_int_array(unsigned int *A, unsigned int Size)
{
    for (unsigned int j = 0; j < Size; j++)
        A[j] = Size - (j + 1);
}

/* Заповнення дійсного масиву за заданою формулою. */
void fill_float_array(float *B, unsigned int Size)
{
    for (unsigned int j = 0; j < Size; j++)
        B[j] = 5.0f * j + 5.0f;
}

/* Обчислення середнього арифметичного масиву A. */
double mean_value(const unsigned int *A, unsigned int Size)
{
    double sum = 0;

    for (unsigned int j = 0; j < Size; j++)
        sum += A[j];

    return sum / Size;
}

/* Пошук мінімального елемента масиву A. */
unsigned int find_min(const unsigned int *A, unsigned int Size)
{
    unsigned int min = A[0];

    for (unsigned int j = 1; j < Size; j++)
        if (A[j] < min)
            min = A[j];

    return min;
}

/* Пошук максимального елемента масиву B. */
float find_max(const float *B, unsigned int Size)
{
    float max = B[0];

    for (unsigned int j = 1; j < Size; j++)
        if (B[j] > max)
            max = B[j];

    return max;
}

int main(void)
{
    unsigned int Size, min_value;
    double average_value;
    float max_value;

    /* Введення та перевірка розміру масивів. */
    printf("Enter array size: ");

    if (scanf("%u", &Size) != 1 ||
        Size == 0 || Size > 10000)
    {
        printf("Invalid array size!\n");
        return 1;
    }

    /* Динамічне виділення пам'яті для масивів. */
    unsigned int *A = malloc(Size * sizeof(*A));
    float *B = malloc(Size * sizeof(*B));

    /* Перевірка успішності виділення пам'яті. */
    if (A == NULL || B == NULL)
    {
        printf("Memory allocation error!\n");
        free(A);
        free(B);
        return 1;
    }

    /* Автоматичне формування елементів масивів. */
    fill_int_array(A, Size);
    fill_float_array(B, Size);

    /* Виведення елементів цілочисельного масиву. */
    printf("\nArray A: ");

    for (unsigned int j = 0; j < Size; j++)
        printf("%u ", A[j]);

    /* Виведення елементів дійсного масиву. */
    printf("\nArray B: ");

    for (unsigned int j = 0; j < Size; j++)
        printf("%.2f ", B[j]);

    /* Обчислення характеристик масивів. */
    average_value = mean_value(A, Size);
    min_value = find_min(A, Size);
    max_value = find_max(B, Size);

    /* Виведення результатів обробки масивів. */
    printf("\n\nAverage value A = %.2f\n", average_value);
    printf("Minimum value A = %u\n", min_value);
    printf("Maximum value B = %.2f\n", max_value);

    /* Звільнення динамічно виділеної пам'яті. */
    free(A);
    free(B);

    return 0;
}
