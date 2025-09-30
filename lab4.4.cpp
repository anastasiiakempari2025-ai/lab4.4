#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

double f(double x, double R) {
    if (x <= -R)
        return -6;
    else if (x > -R && x < 0)
        return (5.0 / R) * x - 1;
    else if (x >= 0 && x <= R)
        return sqrt(R * R - x * x);
    else if (x > R && x <= 1 + R)
        return -R * x + R * R;
    else
        return NAN; // not defined
}

int main() {
    double R, x_start, x_end, dx;
    cout << "Enter R = "; cin >> R;
    cout << "Enter x_start = "; cin >> x_start;
    cout << "Enter x_end = "; cin >> x_end;
    cout << "Enter dx = "; cin >> dx;

    cout << "\nTable of values f(x):\n";
    cout << setw(10) << "x" << setw(15) << "f(x)" << endl;
    cout << "-----------------------------\n";

    double x = x_start;
    while (x <= x_end) {
        cout << setw(10) << x << setw(15) << f(x, R) << endl;
        x += dx;
    }

    return 0;
}
