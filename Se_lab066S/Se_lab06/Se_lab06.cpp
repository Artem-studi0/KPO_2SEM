#include <iostream>
#include <windows.h>
using namespace std;
#include "D:\Programm files\КПО\Se_lab066S\Se_lab06L\Dictionary.h"
#pragma comment(lib,"D:\\Programm files\\КПО\\Se_lab06SS\\x64\\Debug\\Se_lab06L.lib")
int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	setlocale(LC_ALL, "ru");
	try {
		Dictionary::Instance d1 = Dictionary::Create("Преподаватели", 5); // Создание словаря
		Dictionary::Entry e1 = { 1, "Гладкий" }, // Записи словаря
			e2 = { 2, "Наркевич" },
			e3 = { 3, "Смелов" },
			e4 = { 4, "Шиман" },
			e5 = { 5, "Белодед" };

		Dictionary::addEntry(d1, e1);  // Добавление записи в словарь
		addEntry(d1, e2);
		addEntry(d1, e3);
		addEntry(d1, e4);
		addEntry(d1, e5);

		DelEntry(d1, 2);
		Dictionary::Entry new_entry1 = { 6, "Острога" };
		UpdEntry(d1, 3, new_entry1);
		Print(d1);


		Dictionary::Instance d2 = Dictionary::Create("Студенты", 5);
		Dictionary::Entry s1 = { 1, "Иванов" }, s2 = { 2, "Петров" }, s3 = { 3, "Сидоров" };
		addEntry(d2, s1);
		addEntry(d2, s2);
		addEntry(d2, s3);

		Dictionary::Entry new_entry2 = { 4, "Николаев" };
		UpdEntry(d2, 3, new_entry2);
		Print(d2);

		cout << endl;
		Dictionary::Entry ex2 = GetEntry(d1, 4);  // Получение записи по id 4
		Delete(d1);
		Delete(d2);
	}
	catch (const char* e) {
		cout << e << endl;
	}
	system("pause");
}