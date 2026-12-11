#include <iostream>
using namespace std;

void warmUp(int a[][3], int rows) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < 3; j++) {
            a[i][j] += 3;
        }
    }
}

int main() {
    int temp[2][3];

    cout << "Введите 6 температур (2 строки по 3 числа):" << endl;
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            cin >> temp[i][j];
        }
    }

    warmUp(temp, 2);

    cout << "Результат:" << endl;
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            cout << temp[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}
