#include <iostream>
#include <string>
#include <limits>
using namespace std;

void getRegInfo(string& name, int& accidents) {
    cout << "Enter region name (e.g., north/south/east/west/central): ";
    cin >> name;
    cout << "Enter number of accidents last year (>= 0): ";
    cin >> accidents;
    while (!cin || accidents < 0) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid. Enter accidents (>= 0): ";
        cin >> accidents;
    }
}

bool isLower(int a, int b) {
    return a <= b;
}

void showLowest(const string& lowestName, int lowestAccidents) {
    cout << "Safest region: " << lowestName
        << " with " << lowestAccidents << " accidents.\n";
}

int main() {
    cout << "Safest Driving Area\n";
    cout << "-------------------\n";

    string name, lowestName;
    int accidents = 0, lowestAccidents = 0;

    getRegInfo(lowestName, lowestAccidents);

    for (int i = 0; i < 4; ++i) {
        getRegInfo(name, accidents);
        if (isLower(accidents, lowestAccidents)) {
            lowestAccidents = accidents;
            lowestName = name;
        }
    }

    showLowest(lowestName, lowestAccidents);
    return 0;
}
