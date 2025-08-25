#include <clocale>
#include <iostream>
typedef unsigned char day;
typedef unsigned char month;
typedef unsigned short year;
struct Date {
    day dd;
    month mm;
    year yyyy;
};
bool operator < (const Date& a, const Date& b) {
    return (a.yyyy < b.yyyy) ||
        (a.yyyy == b.yyyy && a.mm < b.mm) ||
        (a.yyyy == b.yyyy && a.mm == b.mm && a.dd < b.dd);
}
bool operator > (const Date& a, const Date& b) {
    return b < a; 
}
bool operator ==(const Date& a, const Date& b) {
    return (a.dd == b.dd && a.mm == b.mm && a.yyyy == b.yyyy); 
}
int main() {
    setlocale(LC_ALL, "rus");
    Date date1 = { 17, 5, 2007 };
    Date date2 = { 18, 6, 2008 };
    Date date3 = { 17, 5, 1007 };

    if (date1 < date2) std::cout << "True" << std::endl;
    else std::cout << "False" << std::endl;

    if (date1 > date2) std::cout << "True" << std::endl;
    else std::cout << "False" << std::endl;

    if (date1 == date2) std::cout << "True" << std::endl;
    else std::cout << "False" << std::endl;

    if (date1 == date3) std::cout << "True" << std::endl;
    else std::cout << "False" << std::endl;
    return 0;
}
