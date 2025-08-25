#include <iostream>
#include <windows.h>
using namespace std;
int months[12] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
bool isLeapYear(int year) {
    return (year % 4 == 0 && year % 100 != 0) || (year % 400 == 0);
}
int dayOfYear(int month, int day, bool leapYear) {
    int totalDays = 0;
    for (int i = 0; i < month - 1; i++) {
        totalDays += months[i];
    }
    if (leapYear && month > 2) {
        totalDays++;
    }
    return totalDays + day;
}

// Функция для проверки корректности даты
bool isValidDate(int day, int month, int year) {
    if (month < 1 || month > 12 || year < 0) return false;
    bool leapYear = isLeapYear(year);
    if (day < 1 || day >(month == 2 ? (leapYear ? 29 : 28) : months[month - 1])) return false;
    return true;
}
int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    int data, data1;
    // Ввод текущей даты
    while (true) {
        cout << "Введите дату (ДДММГГГГ): ";
        cin >> data;

        int year = data % 10000;
        int day = data / 1000000;
        int month = (data / 10000) % 100;

        if (isValidDate(day, month, year)) {
            break;
        }
        else {
            cout << "Проверьте данные ввода текущей даты.\n";
        }
    }

    // Ввод даты рождения
    while (true) {
        cout << "Введите дату вашего дня рождения (ДДММГГГ): ";
        cin >> data1;

        int yearBirthday = data1 % 10000;
        int dayBirthday = data1 / 1000000;
        int monthBirthday = (data1 / 10000) % 100;

        if (isValidDate(dayBirthday, monthBirthday, yearBirthday)) {
            break;
        }
        else {
            cout << "Проверьте данные ввода даты рождения.\n";
        }
    }

    // Извлечение данных из введённых дат
    int year = data % 10000;
    int day = data / 1000000;
    int month = (data / 10000) % 100;

    int yearBirthday = data1 % 10000;
    int dayBirthday = data1 / 1000000;
    int monthBirthday = (data1 / 10000) % 100;

    bool isCurrentYearLeap = isLeapYear(year);
    cout << "Введенный год " << year << (isCurrentYearLeap ? " является високосным.\n" : " не является високосным.\n");

    int totalDays = dayOfYear(month, day, isCurrentYearLeap);
    cout << "Порядковый номер введенного дня в году: " << totalDays << endl;

    bool isBirthdayYearLeap = isLeapYear(yearBirthday);
    int birthdayDays = dayOfYear(monthBirthday, dayBirthday, isBirthdayYearLeap);

    int daysUntilBirthday;
    if (totalDays < birthdayDays) {
        daysUntilBirthday = birthdayDays - totalDays;
    }
    else if (totalDays == birthdayDays) {
        cout << "С днём рождения!!\n";
        daysUntilBirthday = 0; // День рождения сегодня
    }
    else {
        int nextYearDays = isCurrentYearLeap ? 366 : 365;
        daysUntilBirthday = nextYearDays - totalDays + birthdayDays;
    }

    if (daysUntilBirthday > 0) {
        cout << "До ближайшего вашего дня рождения осталось " << daysUntilBirthday << " дня(ей).\n";
    }

    return 0;
}
