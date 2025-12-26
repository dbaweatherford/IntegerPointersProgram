#include <iostream>
using namespace std;

int main() {
    // Declare variables
    int value1, value2, value3;

    // Declare pointers
    int* ptr1 = nullptr;
    int* ptr2 = nullptr;
    int* ptr3 = nullptr;

    // Get user input
    cout << "Enter first integer: ";
    cin >> value1;

    cout << "Enter second integer: ";
    cin >> value2;

    cout << "Enter third integer: ";
    cin >> value3;

    // Allocate dynamic memory
    ptr1 = new int;
    ptr2 = new int;
    ptr3 = new int;

    // Store values in dynamic memory
    *ptr1 = value1;
    *ptr2 = value2;
    *ptr3 = value3;

    // Display results
    cout << "\n--- Variable Values ---" << endl;
    cout << "Value 1: " << value1 << endl;
    cout << "Value 2: " << value2 << endl;
    cout << "Value 3: " << value3 << endl;

    cout << "\n--- Pointer Addresses ---" << endl;
    cout << "ptr1 address: " << ptr1 << endl;
    cout << "ptr2 address: " << ptr2 << endl;
    cout << "ptr3 address: " << ptr3 << endl;

    cout << "\n--- Values via Pointers ---" << endl;
    cout << "*ptr1: " << *ptr1 << endl;
    cout << "*ptr2: " << *ptr2 << endl;
    cout << "*ptr3: " << *ptr3 << endl;

    // Free memory
    delete ptr1;
    delete ptr2;
    delete ptr3;

    ptr1 = nullptr;
    ptr2 = nullptr;
    ptr3 = nullptr;

    return 0;
}
