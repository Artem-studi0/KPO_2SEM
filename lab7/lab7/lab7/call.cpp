#include<iostream>
#include<locale>
#include "call.h"

using namespace std;
using namespace call;
int main() {
	int a = 1,
		b = 2,
		c = 3,
		d = 4;
	int r1_cdecl = cdeml(1, 2, 3);
	int r2 = cstd(a, b, c);
	int r3 = cfst(a, b, c, d);
	cout << "sum:\t" << r1_cdecl << '\n';
	cout << "sum:\t" << r2 << "\n";
	cout << "sum of all:\t" << r3 <<"\n";
 }