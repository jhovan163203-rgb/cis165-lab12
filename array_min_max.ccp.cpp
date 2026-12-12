#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    const int SIZE = 5;
    const int MIN_RAND = -50;
    const int MAX_RAND = 50;

    int values[SIZE];

    srand(static_cast<unsigned int>(time(nullptr)));

    for (int i = 0; i < SIZE; i++) {
        values[i] = MIN_RAND + rand() % (MAX_RAND - MIN_RAND + 1);
    }

    int smallest = values[0];
    int largest = values[0];

    for (int i = 1; i < SIZE; i++) {
        if (values[i] < smallest) {
            smallest = values[i];
        }
        if (values[i] > largest) {
            largest = values[i];
        }
    }

    cout << "Array values: ";
    for (int i = 0; i < SIZE; i++) {
        cout << values[i];
        if (i < SIZE - 1) {
            cout << ", ";
        }
    }
    cout << endl;

    cout << "Smallest value: " << smallest << endl;
    cout << "Largest value: " << largest << endl;

    return 0;
}