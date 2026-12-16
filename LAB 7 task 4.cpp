/*. Написать void doublePoints(int a[][3], int rows): удвоить все очки (0..100).
*/
#include <iostream>
using namespace std;
void doublePoints(int a[][3], int rows) {
    for (int i = 0; i < rows; i++) {

        for (int j = 0; j < 3;j++) {
            a[i][j] *= 2;
        }

    }
}
int main() {
	setlocale(LC_ALL, "Russian");
	const int rows = 2;
	int points[rows][3];
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < 3; j++) {
            while (true) {
                cout << "Введите очки для {" << i << "][" << j << "} (от 0 до 100): ";
                cin >> points[i][j];

                if (points[i][j] >= 0 && points[i][j] <= 100) {
                    break;
                }
                else {
                    cout << "Ошибка. Введите от 0 до 100" << endl;
                }
            }
        }
    }
    doublePoints(points, rows);

    cout << "\n Очки после удвоения:" << endl;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < 3; j++) {
            cout << points[i][j] << " ";
        }
    }

    return 0;
}