#include <iostream>
#include <vector>
#include <windows.h>
using namespace std;

int positive(const int *arrA, int *arrB, int n) {
	int cnt = 0;
	for (int i = 0; i < n; i++) {
		if (arrA[i] > 0) {
			arrB[cnt] = arrA[i];
			cnt += 1;
		}
	}
	return cnt;
}

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	const int N = 10;
	int arrA[N] = { -1, 3, 70, -23, 40, -35, -11, 12, 0, 1 };
	int arrB[N];
	int const szB = positive(arrA, arrB, N);
	if (szB == 0) {
		cout << "Пустой массив";
	}
	else 
	{
		for (int i = 0; i < szB; i++) {
			cout << arrB[i] << endl;
		}
	}
	return 0;
}
