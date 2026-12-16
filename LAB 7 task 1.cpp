#include <iostream>
using namespace std;
int main() {
	setlocale(LC_ALL, "Russian");
	int result[5];
	for (int i = 0; i < 5; i++) {
		int num;
		while (true) {
			cout << "Введите число от 1 до 100 :";
			cin >> num;
			if (num >= 0 && num <= 100) {
				result[i] = num;
				break;
			}
			else {
				cout << "\n неверно.Число должно быть от 0 до 100" << endl;
			}
		}

	 }
	int min = result[0];
	int max = result[0];
	for (int i = 0; i < 5;i++) {
		if (result[i] < min) {
			min = result[i];
		}
		if (result[i] > max) {
			max = result[i];
		}
	}
	cout << "максимальны элемент :" << max << endl;
	cout<< "минимальный элемент : " << min << endl;
	return 0;
 }
