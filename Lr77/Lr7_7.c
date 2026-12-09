#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>
int main() {
    setlocale(LC_ALL, "RUS");
    int month, year;
    int isLeap = 0; 
    printf("Введите порядковый номер месяца (1-12): ");
    scanf("%d", &month);
    printf("Введите год: ");
    scanf("%d", &year);
    if ((year % 400 == 0) || ((year % 4 == 0) && (year % 100 != 0))) {
        isLeap = 1;
    }
    switch (month) {
    case 1: 
    case 3: 
    case 5: 
    case 7: 
    case 8: 
    case 10: 
    case 12: 
        printf("В этом месяце 31 день.\n");
        break;
    case 4: 
    case 6: 
    case 9: 
    case 11: 
        printf("В этом месяце 30 дней.\n");
        break;
    case 2: 
        if (isLeap) {
            printf("В этом месяце 29 дней (год високосный).\n");
        }
        else {
            printf("В этом месяце 28 дней.\n");
        }
        break;
    default:
        printf("Ошибка: введен некорректный номер месяца. Введите число от 1 до 12.\n");
        break;
    }
    return 0;
}
