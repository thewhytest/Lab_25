// Задание 2. Функции для генерации случайных чисел
// В языке Си нет перегрузки функций (двух функций с одним именем быть не может),
// поэтому версии для массивов названы rand10_arr и rand_double_arr.
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

// целое число от 1 до mmax
int rand10(int mmax)
{
    return 1 + rand() % mmax;
}

// вещественное число в диапазоне от dmin до dmax
double rand_double(double dmin, double dmax)
{
    return dmin + (double)rand() / RAND_MAX * (dmax - dmin);
}

// n целых чисел от 1 до mmax (обращается к rand10)
int* rand10_arr(int n, int mmax)
{
    int i;
    int *a = (int*)malloc(n * sizeof(int));

    for (i = 0; i < n; i++)
        a[i] = rand10(mmax);

    return a;
}

// n вещественных чисел в диапазоне от -dm до +dm (обращается к rand_double)
double* rand_double_arr(int n, double dm)
{
    int i;
    double *a = (double*)malloc(n * sizeof(double));

    for (i = 0; i < n; i++)
        a[i] = rand_double(-dm, dm);

    return a;
}

int main()
{
    int i, n = 5;
    int *ai;
    double *ad;

    srand(time(NULL));   // рандомизация: вызываем один раз в начале программы

    printf("Одно целое число от 1 до 10: %d\n", rand10(10));
    printf("Одно вещественное от 2.5 до 7.5: %.3f\n", rand_double(2.5, 7.5));

    ai = rand10_arr(n, 100);
    printf("\n%d целых чисел от 1 до 100:\n", n);
    for (i = 0; i < n; i++)
        printf("%d ", ai[i]);
    printf("\n");

    ad = rand_double_arr(n, 5.0);
    printf("\n%d вещественных чисел от -5 до 5:\n", n);
    for (i = 0; i < n; i++)
        printf("%.3f ", ad[i]);
    printf("\n");

    free(ai);
    free(ad);

    // Сравнение: если НЕ вызывать srand, то при каждом запуске
    // программа выдаёт одну и ту же последовательность.
    // С srand(time(NULL)) последовательность каждый раз новая.
    return 0;
}
