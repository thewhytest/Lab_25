// Задание 1. Игра "Угадай число"
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    srand(time(NULL));          // рандомизация, чтобы число было разным при каждом запуске

    int m = 1 + rand() % 10;    // загаданное число от 1 до 10
    int k;                      // число игрока

    printf("Я загадал число от 1 до 10. Попробуй угадать!\n");

    do
    {
        printf("Введите число: ");
        scanf("%d", &k);

        if (k == m)
            printf("Угадал! Это число %d\n", m);
        else if (k < m)
            printf("Мало, попробуй ещё раз\n");
        else
            printf("Много, попробуй ещё раз\n");
    } while (k != m);

    return 0;
}
