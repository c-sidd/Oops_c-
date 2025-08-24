
#include <iostream>  // Include input-output stream library
using namespace std; // Use standard namespace

// Define a class named 'shop'
class shop {
    // Arrays to store item details
    int itemid[100];       // Stores item IDs
    string itemname[100];  // Stores item names
    int item_price[100];   // Stores item prices

    // Static member to keep track of total items added
    static int counter;

public:
    // Function to input item details
    void setitem() {
        cout << "Enter total number of items to set: ";
        int n;
        cin >> n;  // Read number of items to input

        // Loop to input each item's details
        while (n--) {
            cout << "Enter the item ID: ";
            cin >> itemid[counter];  // Store item ID at current index

            cout << "Enter the item name: ";
            cin >> itemname[counter];  // Store item name at current index

            cout << "Enter the item price: ";
            cin >> item_price[counter];  // Store item price at current index

            counter++;  // Increment counter after each item is added
        }
    }

    // Static function to display total number of items
    static void display_counter() {
        cout << "The total number of items is: " << counter << endl;
    }

    // Function to display all stored items
    void display() {
        // Loop through all items added so far
        for (int i = 0; i < counter; i++) {
            cout << "\nAt position " << i + 1 << ":\n";
            cout << "Item ID = " << itemid[i] << endl;
            cout << "Item Name = " << itemname[i] << endl;
            cout << "Item Price = " << item_price[i] << endl;
        }
    }
};

// Define and initialize static member outside the class
int shop::counter = 0;

// Main function
int main() {
    shop store;  // Create an object of class 'shop'

    store.setitem();         // Input item details
    shop::display_counter(); // Display total number of items (static function)
    store.display();         // Display all item details

    return 0;  // Exit program
}
