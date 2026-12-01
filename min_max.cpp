#include <iostream>

using namespace std;

int main() {
    const int SENTINEL = -99;

    int current_value = 0;
    int smallest = 0;
    int largest = 0;
    bool has_data = false;

    cout << "Enter integers (" << SENTINEL << " to stop): ";

    while (cin >> current_value && current_value != SENTINEL) {
        if (!has_data) {
            smallest = current_value;
            largest = current_value;
            has_data = true;
        } else {
            if (current_value < smallest) {
                smallest = current_value;
            }
            if (current_value > largest) {
                largest = current_value;
            }
        }
    }
    if (!has_data) {
        cout << "No data values were entered." << endl;
    } 
    else {
        cout << "Smallest value: " << smallest << endl;
        cout << "Largest value: " << largest << endl;
    }
    return 0;
}