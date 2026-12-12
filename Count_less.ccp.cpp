#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    const int SIZE = 10;
    const int MIN_RAND = 1;
    const int MAX_RAND = 150;

    int numbers[SIZE];
    int target = 0;
    int belowCount = 0;

    srand(static_cast<unsigned int>(time(nullptr)));

    for (int i = 0; i < SIZE; i++) {
        numbers[i] = MIN_RAND + rand() % (MAX_RAND - MIN_RAND + 1);
    }

    cout << "Enter an integer target value: ";
    cin >> target;

    for (int i = 0; i < SIZE; i++) {
        if (numbers[i] < target) {
            belowCount++;
        }
    }

    cout << "Array values: ";
    for (int i = 0; i < SIZE; i++) {
        cout << numbers[i];
        if (i < SIZE - 1) {
            cout << ", ";
        }
    }
    cout << endl;

    cout << "Target value: " << target << endl;
    cout << "Count of values strictly less than target: " << belowCount << endl;

    return 0;
}