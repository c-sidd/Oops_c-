// OOPS --> Classes & Objects

// C++ --> initially called --> C with classes by stroutstroup
// class --> extension of structures (in C)
// structures had limitations
//      - Members(variables or values) are public
//      - No methods(functions)
// classes --> structures + more
// classes --> can have methods and properties
// classes --> can make few members as private & few as public
// structures in C++ are typedefed
// You can declare objects along with the class declaration like this :
/*  class employee{
        // class definition
    }ray, rohan, harry */
// ray.salary = 10, makes no sense if salary is private

// Nesting of member functions
// if we write checkBinary function in private then it can't be accessed by main function or anyone
// it can only be accessed within class or by class members(functions)

// OOPS --> Classes & Objects

// C++ --> initially called --> C with classes by stroutstroup
// class --> extension of structures (in C)
// structures had limitations
//      - Members(variables or values) are public
//      - No methods(functions)
// classes --> structures + more
// classes --> can have methods and properties
// classes --> can make few members as private & few as public
// structures in C++ are typedefed
// You can declare objects along with the class declaration like this :
/*  class employee{
        // class definition
    }ray, rohan, harry */
// ray.salary = 10, makes no sense if salary is private

// Nesting of member functions
// if we write checkBinary function in private then it can't be accessed by main function or anyone
// it can only be accessed within class or by class members(functions)
#include <string>     // Includes support for the string class
#include <iostream>   // Enables input/output operations

using namespace std;

// Class to handle binary string operations
class binary {
    string s;  // Private member to store binary string input

    // Private function to validate if string is a binary number
    void check_bin(void);  

public:
    // Public function to read a binary string from user
    void read(void);         

    // Public function to compute one's complement
    void one_com(void);      

    // Public function to display the binary string
    void display(void);      
};

// Definition of read() function
// Prompts user to enter a binary number and stores it in 's'
void binary::read(void) {
    cout << "Enter a binary number" << endl;
    cin >> s;  // Input binary string
}

// Definition of check_bin() function
// Validates that all characters in the string are either '0' or '1'
// This function is private and called internally (nested logic)
void binary::check_bin(void) {
    for (int i = 0; i < s.length(); i++) {
        if (s.at(i) != '0' && s.at(i) != '1') {
            cout << "Invalid number" << endl;
            exit(0);  // Terminates the program if input is not binary
        }
    }
}

// Definition of one_com() function
// Calls check_bin() to ensure validity before proceeding
// Then performs one's complement by flipping each bit
void binary::one_com(void) {
    check_bin();  // Internal call to validate string

    cout << "one's complement" << endl;

    for (int i = 0; i < s.length(); i++) {
        if (s.at(i) == '0')
            s.at(i) = '1';  // Flip 0 to 1
        else
            s.at(i) = '0';  // Flip 1 to 0
    }
}

// Definition of display() function
// Prints the current value of binary string stored in 's'
void binary::display(void) {
    cout << "binary number is " << s << endl;
}

// Main function: starting point of the program
int main() {
    binary b;  // Creating object of class 'binary'

    b.read();       // Step 1: Read user input
    // b.check_bin(); --> Not accessible externally since it's private
    b.one_com();    // Step 2: Internally validates & transforms string
    b.display();    // Step 3: Output final binary string

    return 0;       // Successful execution
}