// Задание 3. Гистограмма частоты выпадения значений
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 1000     // сколько чисел генерируем
#define R 40       // максимальное число символов * в строке
#define MAXK 100   // максимальное K

// целое число от 1 до mmax
int rand10(int mmax)
{
    return 1 + rand() % mmax;
}

// n целых чисел от 1 до mmax
int* rand10_arr(int n, int mmax)
{
    int i;
    int *a = (int*)malloc(n * sizeof(int));

    for (i = 0; i < n; i++)
        a[i] = rand10(mmax);

    return a;
}

int main()
{
    int K;
    int i, j;
    int counter[MAXK + 1];   // counter[1]..counter[K], нулевой элемент не используем
    int *array;
    int nmax;
    int x;

    srand(time(NULL));

    // пункт 5*: диапазон задаётся пользователем
    printf("Введите K (количество значений от 1 до %d): ", MAXK);
    scanf("%d", &K);
    if (K < 1 || K > MAXK)
    {
        printf("Неверное K\n");
        return 1;
    }

    // 1. обнуляем счётчики
    for (i = 0; i <= K; i++)
        counter[i] = 0;

    // 2. генерируем массив из N чисел от 1 до K
    array = rand10_arr(N, K);

    // 3. считаем, сколько раз выпало каждое число
    for (i = 0; i < N; i++)
        counter[array[i]]++;

    // ищем номер максимального счётчика (nmax)
    nmax = 1;
    for (i = 2; i <= K; i++)
        if (counter[i] > counter[nmax])
            nmax = i;

    // 4. выводим гистограмму
    printf("\nГистограмма (N = %d):\n\n", N);
    for (i = 1; i <= K; i++)
    {
        // (double), чтобы деление не было целочисленным
        x = (int)((double)counter[i] / counter[nmax] * R);

        printf("%3d | ", i);
        for (j = 0; j < x; j++)
            printf("*");
        printf(" %d\n", counter[i]);
    }

    free(array);
    return 0;
}
