#include <windows.h>
#include <iostream>
#include <cmath>
using namespace std;

    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    // Функція обчислення суми
    double calculateSum(double x) {
        double S = 0;
        for (int k = 2; k <= 9; k++) {
            S += (tan(x) - x * x / k) / (k * k - 1);
        }
        return S;
    }

    int main() {
        double x;
        cout << "Введіть значення x: ";
        cin >> x;

        double result = calculateSum(x);

        cout << "Результат суми: " << result << endl;
        return 0;
    }
