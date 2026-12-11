#include <iostream>

using namespace std;

int main() {
    const int N = 5;
    int temp[N];

    cout << "Введите 5 температур: ";
    for (int i = 0; i < N; i++) {
        cin >> temp[i];
    }

    int minTemp = temp[0];
    int negCount = 0;

    for (int i = 0; i < N; i++) {
        if (temp[i] < minTemp) {
            minTemp = temp[i];
        }
        if (temp[i] < 0) {
            negCount++;
        }
    }

    cout << "Минимальная температура: " << minTemp << endl;
    cout << "Количество отрицательных: " << negCount << endl;

    return 0;
}
