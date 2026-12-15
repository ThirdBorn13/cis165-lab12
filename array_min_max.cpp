#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    const int SIZE = 5;
    const int MAX_VALUE = 150;

    int values[SIZE];

    srand(static_cast<unsigned int>(time(0)));

    for (int i = 0; i < SIZE; i++) {
        values[i] = rand() % MAX_VALUE + 1;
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
        cout << values[i] << " ";
    }

    cout << endl;
    cout << "Smallest value: " << smallest << endl;
    cout << "Largest value: " << largest << endl;

    return 0;
}
