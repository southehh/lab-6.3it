#include <iostream>
#include <string>
using namespace std;

int FindMax(int* a, const int size);
template <typename T>
T FindMax(T* a, const int size);



int main()
{
	const int n = 10;
	int a[n] = { 1, 5, -5, 10, 9, 23, 58, 0, -3, 51};
	cout << "sum int f() = " << FindMax(a, n) << endl;
	cout << "sum T f<int>() = " << FindMax<int>(a, n) << endl;
	double b[n] = { 0.26, 4.44, -0.61, 12.55, 0, 15.11, -9.41, -21.99, 18.22, 13 };
	cout << "sum T f<double>() = " << FindMax<double>(b, n) << endl;
}

int FindMax(int* a, const int size) {
	int max = a[0];
	for (int i = 1; i < size; i++) {
		if (a[i] > max) max = a[i];
	}

	return max;
}

template <typename T>

T FindMax(T* a, const int size) {
	T max = a[0];
	for (int i = 1; i < size; i++) {
		if (a[i] > max) max = a[i];
	}

	return max;
}