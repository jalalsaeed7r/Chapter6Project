#include <iostream>
#include <iomanip>
using namespace std;

const int MIN_F = 0;
const int MAX_F = 20;

double getCelsius(double f) {
    return (5.0 / 9.0) * (f - 32.0);
}

int main() {
    cout << "Celsius Temperature Table\n";
    cout << "-------------------------\n";
    cout << right << setw(12) << "Fahrenheit" << setw(12) << "Celsius" << "\n";
    cout << setw(24) << setfill('-') << "" << setfill(' ') << "\n";
    cout << fixed << setprecision(1);

    for (int f = MIN_F; f <= MAX_F; ++f) {
        double c = getCelsius(static_cast<double>(f));
        cout << right << setw(12) << f << setw(12) << c << "\n";
    }
    return 0;
}
