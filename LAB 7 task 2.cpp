#include <iostream>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");

    int points[2][3];

    for (int i = 0; i < 2; i++) {
        cout << "Ввод очков для Игрока " << i + 1 << endl;
        for (int j = 0; j < 3; j++) {
            int num;
            while (true) {
                cout << "Раунд " << j + 1 << " (от 0 до 100): ";
                cin >> num;
                if (num >= 0 && num <= 100) {
                    points[i][j] = num;
                    break;
                }
                else {
                    cout << "Ошибка! Очки должны быть от 0 до 100." << endl;
                }
            }
        }
    }

    for (int i = 0; i < 2; i++) {
        int sum = 0;
        for (int j = 0; j < 3; j++) {
            sum += points[i][j];
        }
        cout << "Сумма очков Игрока " << i + 1 << ": " << sum << endl;
    }

    return 0;
}

