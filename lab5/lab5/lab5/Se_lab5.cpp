#include "Dictionary.h"
#include"stdafx.h"
#include <iostream>
#include <windows.h>
using namespace std;
using namespace Dictionary;

void main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	setlocale(LC_ALL, "ru");

#if (defined(TEST_CREATE_01) + defined(TEST_CREATE_02) + defined(TEST_ADDENTRY_03) + defined(TEST_ADDENTRY_04) + defined(TEST_GETENTRY_05) + defined(TEST_DELENTRY_06) + defined(TEST_UPDENTRY_07) + defined(TEST_UPDENTRY_08) + defined(TEST_DICTIONARY) > 1 )
#error Должно быть определено только одно из тестовых условий

#endif
	try {

#ifdef TEST_CREATE_01 
		Instance d1 = Create("fffffffffffffffffffffffffffffffffff", 5);
		cout << "Словарь успешно создан\n";

#endif

#ifdef TEST_CREATE_02 
		Instance d1 = Create("Пример строки", 100000000);
		cout << "Словарь успешно создан\n";
#endif

#ifdef TEST_ADDENTRY_03
		Instance test = Create("Test", 1);
		Entry test_entry = { 1, "test_entry1" };
		addEntry(test, test_entry);
		cout << "Запись добавлена\n";
#endif

#ifdef TEST_ADDENTRY_04 
		Instance test = Create("Test", 2);
		Entry test_entry = { 1, "test_entry1" };
		/*Entry test_entry1 = { 2, "test_entry2" };*/
		addEntry(test, test_entry);
		addEntry(test, test_entry);
		/*cout << "Запись добавлена без повтoряющихся элементов\n";*/
#endif

#ifdef TEST_GETENTRY_05 
		Instance test = Create("Test", 2);
		Entry test_entry = { 1, "test_entry1" };
		addEntry(test, test_entry);
		GetEntry(test, 2);
#endif

#ifdef TEST_DELENTRY_06 
		Instance test = Create("Test", 2);
		Entry test_entry = { 1, "test_entry1" };
		addEntry(test, test_entry);
		DelEntry(test, 2);
#endif

#ifdef TEST_UPDENTRY_07
		Instance test = Create("Test", 3);
		Entry test_entry = { 1, "test_entry1" }, entry_to_update = { 2, "entry_to_update" };
		addEntry(test, test_entry);

		UpdEntry(test, 3, entry_to_update);
		/*UpdEntry(test, 1, entry_to_update);
		cout << "Update\n";*/
#endif

#ifdef TEST_UPDENTRY_08
		Instance test = Create("Test", 3);
		Entry test_entry = { 2, "test_entry1" }, entry_to_update = { 2, "entry_to_update" };
		addEntry(test, test_entry);
		UpdEntry(test, 2, entry_to_update);
#endif

#ifdef TEST_DICTIONARY
		Instance d1 = Create("Преподаватели", 5); 
		Entry e1 = { 1, "Шиман Д.В" }, 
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
		Entry new_entry1 = { 6, "Тульев" };
		UpdEntry(d1, 3, new_entry1);
		Print(d1);


		Instance d2 = Create("Студенты", 5);
		Entry s1 = { 1, "Колесник" }, s2 = { 2, "Михайлов" }, s3 = { 3, "Захаров" };
		addEntry(d2, s1);
		addEntry(d2, s2);
		addEntry(d2, s3);

		Entry new_entry2 = { 4, "Федоров" };
		UpdEntry(d2, 3, new_entry2);
		Print(d2);

		cout << endl;
		/*Entry ex2 = GetEntry(d1, 1);  */
		Delete(d1);
		Delete(d2);
#endif
	}
	catch (const char* e) {
		cout << e << endl;
	}
	system("pause");
}