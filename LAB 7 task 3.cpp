/*Написать int countHigh(const int a[], int n): вернуть количество результатов не ниже 50 (0..100).*/
#include <iostream>
using namespace std;
int countHigh(const int a[], int n) {
	int count = 0;
	for (int i = 0; i < n; i++) {

		if (a[i] >= 50) {
			count++;

		}

	}
	return count;
}

int main() {
	setlocale(LC_ALL, "Russian");
	int result[] = { 45, 56, 67, 78, 89, 90 };
	int size = 6;
	int answer = countHigh(result, size);
	cout << "количество результатов выше 50 : " << answer;
	return 0;
}