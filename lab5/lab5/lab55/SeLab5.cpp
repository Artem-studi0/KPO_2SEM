#include "Dictionary.h"
#include<iostream>
int main() {
	try {
#if (defined(TEST_CREATE_01)+defined(TEST_CREATE_02)+defined(TEST_ADDENTRY_03)+defined(TEST_ADDENTRY_04)+defined(TEST_GETENTRY_05)+defined(TEST_DELENTRY_06)+defined(TEST_UPDENTRY_07)+defined(TEST_UPDENTRY_08)+defined(TEST_DICTIONARY))>1
#error "Определено более одного макроса теста"
#endif
#ifdef TEST_CREATE_01
		Instance test1 = create("zzzzzzzzzzzzzzzzzzzzz", 5)
#endif 
#ifdef TEST_CREATE_02
		Instance test2 = create((char*))"test", 99999999999999999999)
#endif
#ifdef TEST_ADDENTRY_3
	    Instance test3 = Create((char*)"test", 0);
	    Entry en_test3 = { 1,"zzzzzz" };
		AddEntry(test3, en_test3);
#endif 


	}
	catch (char* e) {
		std::cout << e << std::endl;
	}