
/*
 * Лабораторна робота № 4.1
 * Тема: Одновимірні динамічні масиви
 * Автор: Ромах Артем
 */

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    unsigned int Size;

    /* Введення та перевірка розміру масивів. */
    printf("Enter array size: ");

    if (scanf("%u", &Size) != 1 ||
        Size == 0 || Size > 10000)
    {
        printf("Invalid array size!\n");
        return 1;
    }

    /* Динамічне виділення пам'яті для двох масивів. */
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

    /* Ініціалізація елементів початковими значеннями. */
    for (unsigned int j = 0; j < Size; j++)
    {
        A[j] = 0;
        B[j] = 0.0f;
    }

    /* Виведення інформації про створені масиви. */
    printf("Arrays created successfully.\n");
    printf("Array size: %u\n", Size);

    /* Звільнення динамічно виділеної пам'яті. */
    free(A);
    free(B);

    return 0;
}
