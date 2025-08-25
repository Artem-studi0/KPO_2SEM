#include <iostream>
#include <limits.h>
#include <stdio.h>
#include <float.h>

using namespace std;
int diffrens(int x, int y) { 
	return x - y;
}
int(*f) (int, int);  //обьявление указателя на функцию

int main()
{
	setlocale(LC_CTYPE, "Russian");

	//объявление
	int n = 7, X = 9 + n, Y = 10 + n, Z = 11 + n;
	float S = 16.0;


	//4
	// bool(1 байт)
	bool tru = true;
	bool flse = false;
	//tr = 01; fal = 00;


	//5,6
	//char(1 байт)
	char leter_engish = 'O';
	char letter_ruussian = 'О';
	//English = 0x4F; Russian = 0xCE
	//English = 4f; Russian = ce;
	//English = 79; десятичная; 
	//English = 117; восьмеричная;


	//7,8
	// wchar_t(2 байта)
	wchar_t leteer_wide_english = L'K';
	wchar_t leteer_wide_russian = L'К';
	//eng = 4b 00; ru =  1a 04;
	//75 //113 //0x4B
	//202 //312 //0xCA


	//9
	// short(unsigned short) (2 байта)
	short n_shplus = X; // DEC(16) -> HEX(10)
	short n_shminus = -X; // DEC(-16) -> BIN(10010000) -> 11101111 -> BIN(11110000) -> HEX(F0)
	// DEC(-16) -> BIN(1000000000010000) -> 1111111111101111 -> BIN(111111111111000) -> HEX(F0 FF (fff0))


	//10 2 байта
	short mins = 0x8000;
	short maxs = 0x7fff;
	//maxs = 32767, HEX(8000) ; mins = -32768, HEX(7FFF)


	//11
	unsigned short min = 0x0;
	unsigned short max = 0xffff;
	//max = 65535, HEX(ffff); min = 0, HEX(0) 
	//опр как 2^16-1


	//12
	// int (4 байта)
	int n_int_plus = Y;
	int n_int_mimus = -Y;
	// DEC(-17) -> BIN(10010001) -> BIN(11101111) -> HEX(ef) ; 
	// DEC(17) -> HEX(11)

	//13
	int min_in = 0x80000001; //DEC(-2147483647) -> HEX(80000001)
	int max_in = 0x7fffffff; //DEC(2147483647) -> HEX(7fffffff)

	//14
	unsigned int min_u_in = 0x0; //HEX(0)
	unsigned int max_u_in = 0xffffffff; //DEC(4294967295) -> HEX(ffffffff)

	//15
	// long(unsigned long) (4 байт)
	long n_long_plus = Z; // DEC(18) -> HEX(12)
	long n_long_minus = -Z; // DEC(-18) -> BIN(10010010) -> BIN(11101110) -> HEX(EE)

	//16
	long min_lo = 0x80000001; //DEC(-2147483647) -> HEX(80000001)
	long max_lo = 0x7fffffff; //DEC(2147483647) -> HEX(7fffffff)

	//17
	unsigned long min_u_lo = 0x0; // HEX(0)
	unsigned long max_u_lo = 0xffffffff; //DEC(4294967295) -> HEX(ffffffff)

	//18
	float n_float_plus = S; // 00 00 80 41 //0x41800000 ручным //41000000
	float n_float_minus = -S; // 00 00 80 c1 //0xc1800000 //c1000000


	float kef1 = S / 0; // #INF
	cout << "inf1:" << kef1 << endl;
	float kef2 = -S / 0; // -#INF
	cout << "inf2:" << kef2 << endl;
	double kef3 = sqrt(-1); // -#IND
	cout << "inf3:" << kef3 << endl;



	char ch1 = 'k';
	wchar_t wca1 = L'k';
	short sh1 = 20;
	int in1 = 200;
	float fl1 = 20.1;
	double do1 = 20.0001;



	char* ych = &ch1; // 04 f3 8f af 9b 00 00 00   //0x00000071C66FF338 0x000000EBBAF2F814
	wchar_t* ywca = &wca1; //24 f3 8f af 9b 00 00 00
	short* ysh = &sh1; //  44 f3 8f af 9b 00 00 00
	int* yin = &in1; //64 f3 8f af 9b 00 00 00
	float* yfl = &fl1; //84 f3 8f af 9b 00 00 00
	double* ydo = &do1;// a8 f3 8f af 9b 00 00 00


	char* ych1 = ych + 3; // 07 f3 8f af 9b 00 00 00 //0x00000071C66FF3F8 0x000000EBBAF2F998
	wchar_t* ywch1 = ywca + 3; // 2a f3 8f af 9b 00 00 00
	short* ysh1 = ysh + 3; // 4a f3 8f af 9b 00 00 00
	int* yin1 = yin + 3; // 70 f8 6f 8b 61 00 00 00
	float* yfl1 = yfl + 3; // 90 f8 6f 8b 61 00 00 00
	double* ydo1 = ydo + 3; // c0 f8 6f 8b 61 00 00 00



	f = diffrens; //присвоение адресса ф-ции
	//&f(адрес) = 8d 14 17 66 f7 7f ; f(знач) = 6617148d 00007ff7 //8d 14 17 66 f7 7f
	int noun5 = f(20, 15);

	cout << noun5;

	return 0;

}
