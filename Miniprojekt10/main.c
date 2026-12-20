#define _CRT_SECURE_NO_DEPRECATE
#include <stdio.h>
#include "timing.h"
#include <locale.h>
int main() {
    setlocale(LC_ALL, ".UTF8");
    char exit;
    int start;
    int end;
    printf("программа\n");
    printf("Для выхода введите '!' вместо кода спортсмена.\n\n");
    while (1) {
        printf("Введите однобуквенный код спортсмена: ");
        scanf(" %c", &exit);
        if (exit == '!') {
            printf("Выход из программы.\n");
            break;
        }
        printf("Введите время старта (в секундах): ");
        scanf("%d", &start);
        printf("Введите время финиша (в секундах): ");
        scanf("%d", &end);
        printf("\nРезультаты спортсмена [%c]:\n", exit);
        process_stage(start, end);
    }
    return 0;
}

