#include <iostream>
#include <cmath>
using namespace std;

// Функція для обчислення i-го члена ряду
double term(int i, double x) {
    double numerator = pow(-1, i - 1) * pow(x, 2 * i - 1);
    double denominator = 1;
    for (int j = 1; j <= 2 * i - 1; j++)
        denominator *= j;
    return numerator / denominator;
}

// Функція для обчислення суми ряду
double sum(double x, double eps) {
    double s = 0;
    int i = 1;
    double t;
    do {
        t = term(i, x);
        s += t;
        i++;
    } while (fabs(t) >= eps);
    return s;
}

int main() {
    double x, eps;
    cout << "x = "; cin >> x;
    cout << "eps = "; cin >> eps;

    double result = sum(x, eps);
    cout << "sin(" << x << ") ≈ " << result << endl;
    cout << "Library sin(x) = " << sin(x) << endl;

    return 0;
}

