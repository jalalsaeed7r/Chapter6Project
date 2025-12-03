#include <iostream>
#include <iomanip>
using namespace std;

void getLength_Width(double& length, double& width) {
    cout << "Enter rectangle length (> 0): ";
    cin >> length;
    while (!cin || length <= 0) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Invalid. Enter length (> 0): ";
        cin >> length;
    }

    cout << "Enter rectangle width (> 0): ";
    cin >> width;
    while (!cin || width <= 0) {
        cin.clear();
        cin.ignore(1000, '\n');
        cout << "Invalid. Enter width (> 0): ";
        cin >> width;
    }
}

double calcPerimeter(double length, double width) {
    return 2.0 * (length + width);
}

double calcArea(double length, double width) {
    return length * width;
}

void displayProperties(double perimeter, double area) {
    cout << fixed << setprecision(2);
    cout << "Perimeter: " << perimeter << "\n";
    cout << "Area: " << area << "\n";
}

int main() {
    cout << "Rectangle Properties\n";
    cout << "--------------------\n";

    char again = 'Y';
    while (again == 'Y' || again == 'y') {
        double length = 0, width = 0;
        getLength_Width(length, width);

        double perimeter = calcPerimeter(length, width);
        double area = calcArea(length, width);

        displayProperties(perimeter, area);

        cout << "\nDo you want to process another rectangle? (Y/N): ";
        cin >> again;
        while (!cin || (again != 'Y' && again != 'y' && again != 'N' && again != 'n')) {
            cin.clear();
            cin.ignore(1000, '\n');
            cout << "Please enter Y or N: ";
            cin >> again;
        }
        cout << "\n";
    }

    cout << "Done.\n";
    return 0;
}
