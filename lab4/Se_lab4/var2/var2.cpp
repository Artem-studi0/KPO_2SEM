#include <clocale>
#include <iostream>
#include <string>
typedef std::string male;
typedef std::string name;
typedef std::string work;
typedef float salary;
typedef unsigned short worklate;
typedef unsigned long address;
struct Worker {
    name n;
    male m;
    work w;
    salary xxxx;
    worklate yy;
    address aaaaaaaa;
};
bool operator==(const Worker& a, const Worker& b) {
    return (a.xxxx == b.xxxx && a.yy == b.yy); 
}
bool operator<(const Worker& a, const Worker& b) {
    if (a.xxxx != b.xxxx) return a.xxxx < b.xxxx; 
    return a.yy < b.yy; 
}
bool operator>(const Worker& a, const Worker& b) {
    if (a.xxxx != b.xxxx) return a.xxxx > b.xxxx;
    return a.yy > b.yy;
}
int main() {
    setlocale(LC_ALL, "rus");
    Worker worker1 = { "Колесник А.А", "мужской", "epam", 5000.234, 12, 12124345 };
    Worker worker2 = { "Михайлов А.", "мужской", "epam", 5000.232, 12, 14324234 };
    Worker worker3 = { "Светлана Н.Е", "женский", "epam", 5000.234, 12, 15633457 };
    if (worker1 < worker2) std::cout << "Работник 2 получает больше 1" << std::endl;
    else std::cout << "Работник 2 не получает больше работника 1" << std::endl;
    if (worker1 > worker2) std::cout << "Работник 1 получает больше 2" << std::endl;
    else std::cout << "Работник 1 не получает больше работника 2" << std::endl;
    if (worker1 == worker2) std::cout << "Работник 1 и 2 зарабатывают одинаково и имеют одинаковый стаж" << std::endl;
    else std::cout << "У работника 1 и 2 не имеет одинаковой зарплаты, но при этом и 1 из работников зарабатывает больше" << std::endl;
    if (worker1 == worker3) std::cout << "Работник 1 и 3 зарабатывают одинаково и имеют одинаковый стаж" << std::endl;
    else std::cout << "Работник 1 и 3 получают по-разному или имеют разный стаж" << std::endl;
    return 0;
}
