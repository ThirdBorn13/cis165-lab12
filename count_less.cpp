#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    const int SIZE = 10;
    const int MAX_VALUE = 150;

    int values[SIZE];
    int target;
    int count = 0;

    srand(static_cast<unsigned int>(time(0)));

    for (int i = 0; i < SIZE; i++) {
        values[i] = rand() % MAX_VALUE + 1;
    }

    cout << "Enter an integer target: ";
    cin >> target;

    for (int i = 0; i < SIZE; i++) {
        if (values[i] < target) {
            count++;
        }
    }

    cout << "Array values: ";

    for (int i = 0; i < SIZE; i++) {
        cout << values[i] << " ";
    }

    cout << endl;
    cout << "Target: " << target << endl;
    cout << "Number of values below target: " << count << endl;

    return 0;
}
