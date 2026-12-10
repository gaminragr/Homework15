
#include <stdio.h>
#include <locale.h>

#define ROWS 25
#define SEATS 36

int main() {

    int tickets[ROWS][SEATS];
    int i, j;
    int count = 0;

    // Ввод информации о проданных билетах
    printf("Введите данные о билетах:\n");
    printf("1 - билет продан, 0 - билет не продан\n\n");

    for (i = 0; i < ROWS; i++) {
        printf("Ряд %d:\n", i + 1);

        for (j = 0; j < SEATS; j++) {
            do {
                printf("Место %d: ", j + 1);
                scanf("%d", &tickets[i][j]);

                if (tickets[i][j] != 0 && tickets[i][j] != 1) {
                    printf("Ошибка! Введите 0 или 1.\n");
                }

            } while (tickets[i][j] != 0 && tickets[i][j] != 1);
        }
    }

    // Подсчет проданных билетов в 12-м ряду
    for (j = 0; j < SEATS; j++) {
        if (tickets[11][j] == 1) {
            count++;
        }
    }

    // Вывод результата
    printf("\nКоличество проданных билетов в 12-м ряду: %d\n", count);

    return 0;
}
