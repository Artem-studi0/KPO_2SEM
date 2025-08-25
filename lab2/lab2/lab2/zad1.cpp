#include <iostream>
#include <limits>
using namespace std;
void exampleFunction() {
    cout << "Example function called." << endl;
}
int main() {
    int n = 1; // Замените 1 на ваш порядковый номер
    int X = 9 + n; // X = 10
    int Y = 10 + n; // Y = 11
    int Z = 11 + n; // Z = 12
    float S = 1.0 + n; // S = 2.0
    bool var1 = false; // Переменная типа bool, инициализированная значением false
    bool var2 = true;  // Переменная типа bool, инициализированная значением true

    // Вывод адресов переменных
    cout << "Address of var1: " << &var1 << endl;
    cout << "Address of var2: " << &var2 << endl;

    char latinChar = 'o'; // Пример: второй символ фамилии

    cout << "Address of latinChar: " << (void*)&latinChar << endl;
    char russianChar = 'л'; // Пример: второй символ фамилии

    cout << "Address of russianChar: " << (void*)&russianChar << endl;
    wchar_t latinWChar = L'K'; // Пример: первый символ фамилии
    wcout << L"Address of latinWChar: " << &latinWChar << endl;

    wchar_t russianWChar = L'К'; // Пример: первый символ фамилии
    wcout << L"Address of russianWChar: " << &russianWChar << endl;

    short a = X; // Пример: X = 10
    short b = -X; // Пример: -X = -10

    cout << "Address of a: " << &a << endl;
    cout << "Address of b: " << &b << endl;
    int c = Y; // Пример: Y = 11
    int d = -Y; // Пример: -Y = -11

    cout << "Address of c: " << &c << endl;
    cout << "Address of d: " << &d << endl;
    short maxShort = 0x7FFF; // Максимальное значение для short
    short minShort = 0x8000; // Минимальное значение для short

    cout << "Max short: " << maxShort << ", Min short: " << minShort << endl;
    unsigned short maxUShort = 0xFFFF; // Максимальное значение для unsigned short
    unsigned short minUShort = 0x0000; // Минимальное значение для unsigned short

    cout << "Max unsigned short: " << maxUShort << ", Min unsigned short: " << minUShort << endl;
    int Y_value = 11; // Y = 11
    int neg_Y_value = -Y_value; // -Y = -11

    cout << "Address of Y_value: " << &Y_value << endl;
    cout << "Address of neg_Y_value: " << &neg_Y_value << endl;
    int maxInt = 0x7FFFFFFF; // Максимальное значение для int
    int minInt = 0x80000000; // Минимальное значение для int

    cout << "Max int: " << maxInt << ", Min int: " << minInt << endl;
    unsigned int maxUInt = 0xFFFFFFFF; // Максимальное значение для unsigned int
    unsigned int minUInt = 0x00000000; // Минимальное значение для unsigned int

    cout << "Max unsigned int: " << maxUInt << ", Min unsigned int: " << minUInt << endl;
    long Z_value = 12; // Z = 12
    long neg_Z_value = -Z_value; // -Z = -12

    cout << "Address of Z_value: " << &Z_value << endl;
    cout << "Address of neg_Z_value: " << &neg_Z_value << endl;
    long maxLong = 0x7FFFFFFFFFFFFFFF; // Максимальное значение для long
    long minLong = 0x8000000000000000; // Минимальное значение для long

    cout << "Max long: " << maxLong << ", Min long: " << minLong << endl;
    unsigned long maxULong = 0xFFFFFFFFFFFFFFFF; // Максимальное значение для unsigned long
    unsigned long minULong = 0x0000000000000000; // Минимальное значение для unsigned long

    cout << "Max unsigned long: " << maxULong << ", Min unsigned long: " << minULong << endl;
    float S_value = 2.0f; // S = 2.0
    float neg_S_value = -S_value; // -S = -2.0

    cout << "Address of S_value: " << &S_value << endl;
    cout << "Address of neg_S_value: " << &neg_S_value << endl;
    float inf = numeric_limits<float>::infinity(); // Положительная бесконечность
    float neg_inf = -numeric_limits<float>::infinity(); // Отрицательная бесконечность
    float ind = nan(""); // Неопределенность (NaN)

    cout << "Infinity: " << inf << endl; // Выводит бесконечность
    cout << "Negative Infinity: " << neg_inf << endl; // Выводит отрицательную бесконечность
    cout << "Indeterminate (NaN): " << ind << endl; // Выводит NaN
/*                        */
    char* charPtr = nullptr;
    wchar_t* wcharPtr = nullptr;
    short* shortPtr = nullptr;
    int* intPtr = nullptr;
    float* floatPtr = nullptr;
    double* doublePtr = nullptr;

    // Пример увеличения указателей
    charPtr += 3;
    wcharPtr += 3;
    shortPtr += 3;
    intPtr += 3;
    floatPtr += 3;
    doublePtr += 3;

    cout << "Updated charPtr: " << (void*)charPtr << endl;
    // Повторите для других указателей
/*                      */
    void (*funcPtr)() = &exampleFunction; // Указатель на функцию

    funcPtr(); // Вызов функции через указатель
/*                */
    cout << "X = " << X << ", Y = " << Y << ", Z = " << Z << ", S = " << S << endl;
    return 0;
}
