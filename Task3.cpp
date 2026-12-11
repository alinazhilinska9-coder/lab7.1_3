#include <iostream>
using namespace std;

int countWarm(const int a[], int n) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] > 0) {
            count++;
        }
    }
    return count;
}

int main() {
    const int N = 5;
    int temp[N];

    cout << "Введите " << N << " температур: ";
    for (int i = 0; i < N; i++) {
        cin >> temp[i];
    }

    int warmDays = countWarm(temp, N);
    cout << "Количество температур выше 0: " << warmDays << endl;

    return 0;
}

