#include <iostream>
#include <iomanip>
#include <limits>
using namespace std;

double getScore() {
    double s;
    cout << "Enter judge score (0 to 10): ";
    cin >> s;
    while (!cin || s < 0.0 || s > 10.0) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid. Enter score (0 to 10): ";
        cin >> s;
    }
    return s;
}

bool isLower(double a, double b) {
    return a <= b;
}

bool isHigher(double a, double b) {
    return a >= b;
}

double calcAverage(double total, double minScore, double maxScore) {
    return (total - minScore - maxScore) / 3.0;
}

int main() {
    cout << "Star Search\n";
    cout << "-----------\n";

    // First judge
    double s = getScore();
    double total = s;
    double minScore = s;
    double maxScore = s;

    // Remaining 4 judges
    for (int i = 0; i < 4; ++i) {
        s = getScore();
        total += s;
        if (isLower(s, minScore)) minScore = s;
        if (isHigher(s, maxScore)) maxScore = s;
    }

    double average = calcAverage(total, minScore, maxScore);

    cout << fixed << setprecision(2);
    cout << "Final average (middle three scores): " << average << "\n";

    return 0;
}
