
/*
 * Лабораторна робота № 4.1
 * Тема: Одновимірні динамічні масиви
 * Автор: Ромах Артем
 */

#include <stdio.h>
#include <stdlib.h>

/* Формування цілочисельного масиву за методичкою. */
void fill_int_array(unsigned int *A, unsigned int Size)
{
    for (unsigned int j = 0; j < Size; j++)
        A[j] = Size - (j + 1);
}

/* Формування дійсного масиву за методичкою. */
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

/* Визначення мінімального елемента масиву A. */
unsigned int find_min(const unsigned int *A, unsigned int Size)
{
    unsigned int min = A[0];

    for (unsigned int j = 1; j < Size; j++)
        if (A[j] < min)
            min = A[j];

    return min;
}

/* Визначення максимального елемента масиву B. */
float find_max(const float *B, unsigned int Size)
{
    float max = B[0];

    for (unsigned int j = 1; j < Size; j++)
        if (B[j] > max)
            max = B[j];

    return max;
}

/* Виведення сформованих масивів на екран. */
void print_arrays(const unsigned int *A,
                  const float *B, unsigned int Size)
{
    printf("\nArray A: ");

    for (unsigned int j = 0; j < Size; j++)
        printf("%u ", A[j]);

    printf("\nArray B: ");

    for (unsigned int j = 0; j < Size; j++)
        printf("%.2f ", B[j]);

    printf("\n");
}

int main(void)
{
    unsigned int Size, min_value;
    double average_value;
    float max_value;
    int repeat;

    do
    {
        /* Формування заголовка програми. */
        printf("\n===== LABORATORY WORK 4.1 =====\n");
        printf("Enter array size (1-10000): ");

        /* Валідація розміру динамічних масивів. */
        if (scanf("%u", &Size) != 1 ||
            Size == 0 || Size > 10000)
        {
            printf("Invalid array size!\n");
            return 1;
        }

        /* Динамічне виділення оперативної пам'яті. */
        unsigned int *A = malloc(Size * sizeof(*A));
        float *B = malloc(Size * sizeof(*B));

        /* Контроль успішності виділення пам'яті. */
        if (A == NULL || B == NULL)
        {
            printf("Memory allocation error!\n");
            free(A);
            free(B);
            return 1;
        }

        /* Заповнення масивів за заданими формулами. */
        fill_int_array(A, Size);
        fill_float_array(B, Size);

        /* Виведення початкових даних. */
        print_arrays(A, B, Size);

        /* Виклик функцій обробки масивів. */
        average_value = mean_value(A, Size);
        min_value = find_min(A, Size);
        max_value = find_max(B, Size);

        /* Формування підсумкових результатів. */
        printf("\n========== RESULTS ==========\n");
        printf("Average value A = %.2f\n", average_value);
        printf("Minimum value A = %u\n", min_value);
        printf("Maximum value B = %.2f\n", max_value);

        /* Звільнення пам'яті після обробки масивів. */
        free(A);
        free(B);

        /* Вибір повторного виконання програми. */
        printf("\nRepeat (1 - Yes, 0 - No): ");

        if (scanf("%d", &repeat) != 1 ||
            (repeat != 0 && repeat != 1))
        {
            printf("Invalid option!\n");
            return 1;
        }

    } while (repeat == 1);

    printf("Program completed successfully.\n");

    return 0;
}
