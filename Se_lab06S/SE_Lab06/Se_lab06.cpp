#include <iostream>
#include <windows.h>
using namespace std;
#include "D:\Programm files\КПО\Se_lab06S\Se_lab06L\dictionary.h"
#pragma comment(lib,"D:\\Programm files\\КПО\\Se_lab06S\\Debug\\Se_lab06L.lib")

void main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	setlocale(LC_ALL, "ru");

#if (defined(TEST_CREATE_01) + defined(TEST_CREATE_02) + defined(TEST_ADDENTRY_03) + defined(TEST_ADDENTRY_04) + defined(TEST_GETENTRY_05) + defined(TEST_DELENTRY_06) + defined(TEST_UPDENTRY_07) + defined(TEST_UPDENTRY_08) + defined(TEST_DICTIONARY) > 1 )
#error Должно быть определено только одно из тестовых условий

#endif
	try {
		Dictionary::Instance d1 = Dictionary::Create("Преподаватели", 5);
		Dictionary::Entry e1 = { 1, "Шиман Д.В" },
			e2 = { 2, "Белодед Н.И" },
			e3 = { 3, "Наркевич А.С" },
			e4 = { 4, "Калиновская" },
			e5 = { 5, "Барковский" };

		addEntry(d1, e1);
		addEntry(d1, e2);
		addEntry(d1, e3);
		addEntry(d1, e4);
		addEntry(d1, e5);

		DelEntry(d1, 2);
		Dictionary::Entry new_entry1 = { 6, "Тульев" };
		UpdEntry(d1, 3, new_entry1);
		Print(d1);


		Dictionary::Instance d2 = Dictionary::Create("Студенты", 5);
		Dictionary::Entry s1 = { 1, "Колесник" }, s2 = { 2, "Михайлов" }, s3 = { 3, "Захаров" };
		addEntry(d2, s1);
		addEntry(d2, s2);
		addEntry(d2, s3);

		Dictionary::Entry new_entry2 = { 4, "Федоров" };
		UpdEntry(d2, 3, new_entry2);
		Print(d2);

		cout << endl;
		/*Dictionary::Entry ex2 = GetEntry(d1, 1);*/
		Delete(d1);
		Delete(d2);

	}
	catch (const char* e) {
		cout << e << endl;
	}
	system("pause");
}