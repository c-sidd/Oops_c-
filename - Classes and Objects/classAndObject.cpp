#include <iostream>
using namespace std;

// Class definition for Employee
class Employee {
private:
    // Private members can only be accessed through member functions
    int a, b, c;

public:
    // Public members can be accessed and modified directly
    int d, e;

    // Function to set the values of private members
    void setData(int a1, int b1, int c1);

    // Function to print both private and public member values
    void printData();
};

// Definition of setData to initialize private variables
void Employee::setData(int a1, int b1, int c1) {
    a = a1;  // Assign value to private member a
    b = b1;  // Assign value to private member b
    c = c1;  // Assign value to private member c
}

// Definition of printData to display all member variables
void Employee::printData() {
    // Print values with labels for clarity
    cout << "Private members: a = " << a << ", b = " << b << ", c = " << c << endl;
    cout << "Public members: d = " << d << ", e = " << e << endl;
}

int main() {
    // Create an object of class Employee
    Employee first;

    // Set private data using setData() function
    first.setData(10, 20, 30);

    // Directly set public data members since they're accessible outside the class
    first.d = 40;
    first.e = 50;

    // Call printData to display all member values
    first.printData();

    return 0; // Indicate successful program termination
} 