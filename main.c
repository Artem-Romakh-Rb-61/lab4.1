
/*
 * Лабораторна робота № 4.1
 * Тема: Одновимірні динамічні масиви
 * Автор: Ромах Артем
 */

#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

/**
 * Обчислення середнього арифметичного елементів масиву A.
 * Size визначає кількість елементів масиву.
 * Функція повертає середнє значення типу double.
 */
double mean_value(const unsigned int *A, unsigned int Size)
{
    double sum = 0;

    /* Накопичення суми елементів масиву. */
    for (unsigned int j = 0; j < Size; j++)
        sum += A[j];

    return sum / Size;
}

int main(void)
{
    unsigned int Size;
    double average_value;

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
        free(A);
        free(B);
        return 1;
    }

    /* Заповнення масиву A з клавіатури. */
    for (unsigned int j = 0; j < Size; j++)
    {
        long long value;

        printf("A[%u] = ", j);

        if (scanf("%lld", &value) != 1 ||
            value < 0 || value > UINT_MAX)
        {
            printf("Invalid element!\n");
            free(A);
            free(B);
            return 1;
        }

        A[j] = (unsigned int)value;
        B[j] = 0.0f;
    }

    /* Обчислення середнього значення масиву A. */
    average_value = mean_value(A, Size);

    /* Виведення результату обчислення. */
    printf("\nAverage value = %.2f\n", average_value);

    /* Звільнення динамічно виділеної пам'яті. */
    free(A);
    free(B);

    return 0;
}
