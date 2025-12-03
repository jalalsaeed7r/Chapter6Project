#include <iostream>
#include <iomanip>
#include <cmath>
#include <limits>
using namespace std;

const double GALLONS_PER_SQFT = 1.0 / 110.0;
const double LABOR_HRS_PER_SQFT = 8.0 / 110.0;
const double LABOR_CHARGE_PER_HOUR = 25.0;

int getRooms() {
    int rooms;
    cout << "Enter number of rooms to paint (>= 1): ";
    cin >> rooms;
    while (!cin || rooms < 1) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid. Enter rooms (>= 1): ";
        cin >> rooms;
    }
    return rooms;
}

double getSqFt() {
    double sqft;
    cout << "Enter square feet for this room (> 0): ";
    cin >> sqft;
    while (!cin || sqft <= 0.0) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid. Enter square feet (> 0): ";
        cin >> sqft;
    }
    return sqft;
}

double getPricePerGallon() {
    double price;
    cout << "Enter paint price per gallon (>= 10.00): ";
    cin >> price;
    while (!cin || price < 10.0) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid. Enter price per gallon (>= 10.00): ";
        cin >> price;
    }
    return price;
}

int gallonsForRoom(double sqft) {
    return static_cast<int>(ceil(sqft * GALLONS_PER_SQFT));
}

void displayEstimate(double paintCharge, int gallonsNeeded, double laborCharge, double laborHours) {
    cout << "\nPaint Job Estimate\n";
    cout << "------------------\n";
    cout << fixed << setprecision(2);
    cout << "Gallons of paint: " << gallonsNeeded << "\n";
    cout << "Hours of labor: " << laborHours << "\n";
    cout << "Cost of paint: $" << paintCharge << "\n";
    cout << "Labor charges: $" << laborCharge << "\n";
    cout << "Total cost: $" << (paintCharge + laborCharge) << "\n";
}

int main() {
    cout << "Paint Job Estimator\n";
    cout << "-------------------\n";

    double paintCharge = 0.0;
    double laborCharge = 0.0;
    int gallonsNeeded = 0;
    double laborHours = 0.0;

    int numRooms = getRooms();
    for (int i = 1; i <= numRooms; ++i) {
        cout << "\nRoom " << i << ":\n";
        double sqft = getSqFt();
        int gallons = gallonsForRoom(sqft);
        gallonsNeeded += gallons;

        double pricePerGallon = getPricePerGallon();
        paintCharge += gallons * pricePerGallon;

        double labor = sqft * LABOR_HRS_PER_SQFT;
        laborHours += labor;
        laborCharge += labor * LABOR_CHARGE_PER_HOUR;
    }

    displayEstimate(paintCharge, gallonsNeeded, laborCharge, laborHours);
    return 0;
}
