#include<iostream>
#include"Varparm.h"
using namespace Varparm;
using namespace std;

int main() {
	setlocale(LC_ALL, "RUS");
	int ivar = iVarparm(0);
	int ivar1 = iVarparm(1, 3);
	int ivar2 = iVarparm(2, 4, 2);
	int ivar3 = iVarparm(7, 2, 3, 4, 5, 6,7,2);
	int ivar4 = iVarparm(4, 2, 3, 4, 5);
	cout << ivar << endl;
	cout << ivar1 << endl;
	cout << ivar2 << endl;
	cout << ivar3 << endl;
	cout << ivar4 << endl;
	cout << "-----------------------------------------------------------------"<<endl;
	int svar = Svarparm(0);
	int svar1 = Svarparm(1,3);
	int svar2 = Svarparm(2, 3,6);
	int svar3 = Svarparm(3, 3, 6,2);
	int sva4 = Svarparm(6, 1, 2, 5, 6, 1, 8);
	cout << svar << endl;
	cout << svar1 << endl;
	cout << svar2 << endl;
	cout << svar3 << endl;
	cout << sva4 << endl;
	cout << "-----------------------------------------------------------------" << endl;
	double Fvar = Fvarparm(FLT_MAX);
	double Fvar1 = Fvarparm(1.2, 6.3, FLT_MAX);
	double Fvar2 = Fvarparm(2.0, 2.0, 2.0, FLT_MAX);
	double Fvar4 = Fvarparm(3.2, 6.6, 4.1, 7.9, 2.2, 8.9, FLT_MAX);
	cout << Fvar << endl;
	cout << Fvar1 << endl;
	cout << Fvar2 << endl;
	cout << Fvar4 << endl;
	cout << "-----------------------------------------------------------------" << endl;
	double Dvar = Dvarparm(DBL_MAX);
	double Dvar1 = Dvarparm(1.2, 6.3, DBL_MAX);
	double Dvar2 = Dvarparm(2.2, 6.7, 4.2, DBL_MAX);
	double Dvar4 = Dvarparm(3.2,6.6,4.1,7.9,2.2,8.9,DBL_MAX);
	cout << Dvar << endl;
	cout << Dvar1 << endl;
	cout << Dvar2 << endl;
	cout << Dvar4 << endl;
}