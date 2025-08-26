/*properties of friend function 
1. it is not in the scope of class
2. since it is not in  the scope of clas , i
*/








#include <iostream>     // Include the standard input-output library
using namespace std;    // Use the standard namespace to avoid writing std::

// Class definition for 'item'
class item {
    int id;      // Private member: Unique identifier for each item
    int price;   // Private member: Price of the item

public:
    // Friend function declaration
    // Friend functions are NOT member functions but can access private and protected members
    friend item newprice(item a, item b);

    // Member function to set the details of the item
    void setDetails(void) {
        // Prompt the user to enter the ID and Price
        cout << "Enter ID and Price: ";
        cin >> id >> price;  // Take input for the private members 'id' and 'price'
    }

    // Member function to display the price and ID of the item
    void displayPrice(void) {
        // Prints the item details in a readable format
        cout << "The price of item with ID " << id << " is " << price << endl;
    }
};

// Definition of the friend function 'newprice'
// It takes two item objects and returns a new item with combined details
item newprice(item a, item b) {
    item c;  // Create a new item object to store the result

    // Combine the IDs of both items
    // Normally, IDs are unique and should not be summed
    // Here, it is done just for learning purposes
    c.id = a.id + b.id;

    // Combine the prices of both items
    // This is the main purpose: to get the total price
    c.price = a.price + b.price;

    return c;  // Return the new combined item object
}

int main() {
    // Create three item objects
    // tea_10 and tea_20: to store original items
    // tea_30: to store the combined item
    item tea_10, tea_20, tea_30;

    // Call member function to input details for first item
    tea_10.setDetails();

    // Call member function to input details for second item
    tea_20.setDetails();

    // Call the friend function 'newprice' to combine tea_10 and tea_20
    // Store the result in tea_30
    tea_30 = newprice(tea_10, tea_20);

    // Display the combined item details
    tea_30.displayPrice();

    return 0; // End of program
}

/*
Revision Notes:

1. Class 'item':
   - Encapsulates data members (id, price) as private.
   - Provides public member functions to interact with private data.
   
2. Friend Function:
   - Declared inside the class using 'friend' keyword.
   - Can access private data of class objects.
   - Here, 'newprice' combines two items into a new item.

3. Member Functions:
   - setDetails(): Inputs data into private members.
   - displayPrice(): Outputs private members in readable format.

4. Object Creation:
   - tea_10, tea_20: Store user input items.
   - tea_30: Stores the sum of previous items.

5. Important Concepts:
   - Encapsulation: Keeps data safe inside the class.
   - Friend Function: Allows external function to access private data.
   - Returning Object: Function can return an object by value.
   - Object Combination: Demonstrates simple operation on class objects.
*/

