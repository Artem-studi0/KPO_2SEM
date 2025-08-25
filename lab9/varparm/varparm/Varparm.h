#include <float.h>
namespace Varparm {
	int iVarparm(int n, ...) {
		if (n == 0)
			return 0;
		int number = 1;
		int* ptr = &n;
		for (int i = 1; i < n + 1; i++)
			number *= *(ptr + i);
		return number;
	}

	int Svarparm(short n, ...) {
		int max = 0;
		int* ptr = (int*)(&n);
		for (int i = 1; i < n + 1; i++) {
			if (*(ptr + i) > max)
				max = *(ptr + i);
		}
		return max;
	}

	double Fvarparm(float n, ...) {
		double sum = (double)n;
		double* ptr = (double*)(&n + 1);
		if (n == FLT_MAX)
			return 0;
		for (int i = 0; ptr[i] != (double)FLT_MAX; i++) {
			sum += ptr[i];
		}
		return sum;
	}

	double Dvarparm(double n, ...) {
		double sum = n;
		double* ptr = &n + 1;
		if (n == DBL_MAX)
			return 0;
		for (int i = 0; ptr[i] != DBL_MAX; i++) {
			sum += ptr[i];
		}
		return sum;
	}
}