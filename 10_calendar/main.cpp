#include <stdio.h>

int main() {
    int year, month, day = 0, i, a, space;
    int days_in_month = 0; 

    printf("请输入年份和月份: ");
    scanf_s("%d %d", &year, &month); 

   
    for (i = 1900; i <= year - 1; i++) {
        if ((i % 4 == 0 && i % 100 != 0) || (i % 400 == 0)) {
            day += 366;
        }
        else {
            day += 365;
        }
    }

   
    for (a = 1; a <= month - 1; a++) {
        switch (a) {
        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
            day += 31;
            break;
        case 4: case 6: case 9: case 11:
            day += 30;
            break;
        case 2:
            if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
                day += 29;
            }
            else {
                day += 28;
            }
            break;
        }
    }

    
    switch (month) {
    case 1: case 3: case 5: case 7: case 8: case 10: case 12:
        days_in_month = 31; break;
    case 4: case 6: case 9: case 11:
        days_in_month = 30; break;
    case 2:
        if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
            days_in_month = 29;
        }
        else {
            days_in_month = 28;
        }
        break;
    }

    
    switch ((day + 1) % 7) { 
    case 0: space = 0; break; 
    case 1: space = 1; break; 
    case 2: space = 2; break;
    case 3: space = 3; break;
    case 4: space = 4; break;
    case 5: space = 5; break;
    case 6: space = 6; break; 
    }

 
    printf("日\t一\t二\t三\t四\t五\t六\n"); 
    for (i = 0; i < space; i++) {
        printf("\t"); 
    }

    for (i = 1; i <= days_in_month; i++) {
        printf("%d\t", i); 
        if ((i + space) % 7 == 0) {
            printf("\n");
        }
    }
    printf("\n");
    return 0;
}