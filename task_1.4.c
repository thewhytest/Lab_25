// Задание 1, пункт 4*. Игра "Камень, ножницы, бумага"
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    srand(time(NULL));

    int player, comp;
    int win = 0, lose = 0, draw = 0;
    int again = 1;

    while (again == 1)
    {
        printf("\n1 - камень, 2 - ножницы, 3 - бумага\n");
        printf("Ваш выбор: ");
        scanf("%d", &player);

        if (player < 1 || player > 3)
        {
            printf("Нужно ввести 1, 2 или 3\n");
            continue;
        }

        comp = 1 + rand() % 3;

        if (comp == 1) printf("Компьютер выбрал: камень\n");
        if (comp == 2) printf("Компьютер выбрал: ножницы\n");
        if (comp == 3) printf("Компьютер выбрал: бумага\n");

        if (player == comp)
        {
            printf("Ничья\n");
            draw++;
        }
        else if ((player == 1 && comp == 2) ||
                 (player == 2 && comp == 3) ||
                 (player == 3 && comp == 1))
        {
            printf("Вы выиграли!\n");
            win++;
        }
        else
        {
            printf("Вы проиграли\n");
            lose++;
        }

        printf("Играть ещё? (1 - да, 0 - нет): ");
        scanf("%d", &again);
    }

    printf("\nИтог: побед %d, поражений %d, ничьих %d\n", win, lose, draw);
    return 0;
}
