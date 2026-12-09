**Условие задачи:**

Написать программу, которая в зависимости от порядкового номера месяца выводит количество дней в этом месяце.
Предусмотреть возможность выбора года(високосный или не високосный)


**БЛОК СХЕМА:**

<img width="1192" height="1672" alt="image" src="https://github.com/user-attachments/assets/078168eb-fc49-42b6-8933-2e2baf2a3b82" />


**КОНТРОЛЬНЫЙ ПРИМЕР :**

Вводится 1 месяц январь, 2024 год.
ОТВЕТ: В месяце 31 день

	#include <stdio.h>
	int main() {
	setlocale(LC_ALL, "RUS");
	
    int month, year;
	
    int vis = 0; 
	
    printf("Введите номер месяца (1-12): ");
	
    scanf("%d", &month);
	
    printf("Введите год: ");
	
    scanf("%d", &year);
	
    if ((year % 400 == 0) || ((year % 4 == 0) && (year % 100 != 0))) {
	
    vis = 1;
	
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
		 

    case 2: // Февраль
	
        if (vis) {
		
            printf("В этом месяце 29 дней.\n");
			
        }
		
        else {
		
            printf("В этом месяце 28 дней.\n");
			
        }
		
        break;
		
    default:
	
         printf("Ошибка: введите число от 1 до 12.\n");
		 
         break;
		 
    }
	
    return 0;
	
    
}
