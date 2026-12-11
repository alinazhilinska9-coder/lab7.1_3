#include <iostream>
using namespace std;

int main() {
    int temp[2][3]; // 2 дня (строки), 3 измерения (столбцы)

    for (int i = 0; i < 2; i++) {
        cout << "Введите 3 температуры за " << i + 1 << "-й день: ";
        for (int j = 0; j < 3; j++) {
            cin >> temp[i][j];
        }
    }

    cout << endl;

    for (int i = 0; i < 2; i++) {
        int sum = 0;
        for (int j = 0; j < 3; j++) {
            sum += temp[i][j];
        }
        cout << "Сумма за " << i + 1 << "-й день: " << sum << endl;
    }

    return 0;
}
