#include <iostream>
using namespace std;

int main() {
    int var1, var2, var3;
    int *ptr1, *ptr2, *ptr3;

    cout << "Enter first integer: ";
    cin >> var1;

    cout << "Enter second integer: ";
    cin >> var2;

    cout << "Enter third integer: ";
    cin >> var3;

    // Dynamic allocation using new
    ptr1 = new int;
    *ptr1 = var1;

    ptr2 = new int;
    *ptr2 = var2;

    ptr3 = new int;
    *ptr3 = var3;

    // Display contents
    cout << "\nVariable 1: " << var1 << ", Pointer 1 value: " << *ptr1 << endl;
    cout << "Variable 2: " << var2 << ", Pointer 2 value: " << *ptr2 << endl;
    cout << "Variable 3: " << var3 << ", Pointer 3 value: " << *ptr3 << endl;

    // Memory deallocation using delete
    delete ptr1;
    delete ptr2;
    delete ptr3;

    cout << "\nMemory deallocated successfully." << endl;

    return 0;
}
