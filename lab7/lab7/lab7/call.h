#pragma once
namespace call {
	int _cdecl cdeml(int x, int y, int z) {
		return x+y+z;
	}
	int _stdcall cstd(int& x, int y, int z) {
		return x + y + z;
	}
	int _fastcall cfst(int a, int b, int c, int d) {
		return a + b + c + d;
	}
};