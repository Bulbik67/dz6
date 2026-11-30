#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>
#include <time.h>


int calculate_age(int current, int birth);
const char* get_year_word(int age);

int main(void)
{
    int birth_year, age;
    time_t now;
    struct tm* local_time;

    
    now = time(NULL);
    local_time = localtime(&now);
    int current_year = local_time->tm_year + 1900;

    setlocale(LC_ALL, "Russian");

    printf("Введите ваш год рождения: ");
    if (scanf("%d", &birth_year) != 1 || birth_year < 1900 || birth_year > current_year)
    {
        printf("Ошибка: введен некорректный год рождения.\n");
        return 1;
    }

    
    age = calculate_age(current_year, birth_year);

    
    printf("Ваш возраст: %d %s\n", age, get_year_word(age));

    return 0;
}


int calculate_age(int current, int birth)
{
    return current - birth;
}


const char* get_year_word(int age)
{
    int last_digit = age % 10;
    int last_two_digits = age % 100;

 
    if (last_two_digits >= 11 && last_two_digits <= 14)
    {
        return "лет";
    }

    switch (last_digit)
    {
    case 1:
        return "год";
    case 2:
    case 3:
    case 4:
        return "года";
    default:
        return "лет";
    }
}