#include <iostream>
using namespace std;

//product class to store product details
class Product
{
public:
    //data members to store product details
    string name;
    int quantity;
    string category;
    string productionDate;

    // Function to display product details
     void displayProduct()
    {
        cout << "\nProduct Information" << endl;
        cout << "Name: " << name << endl;
        cout << "Quantity: " << quantity << endl;
        cout << "Category: " << category << endl;
        cout << "Production Date: " << productionDate << endl;
        cout << "--------------------------" << endl;
    }
};

int main()
{
    cout << "Product Management System\n" << endl;


    // Creating two objects of Product class
    Product electronics;
    Product nonElectronics;

     cout << "Enter Electronics Product Details" << endl;
    cout << "Name: ";
    cin >> electronics.name;

    cout << "Quantity: ";
    cin >> electronics.quantity;

    // Fixed category for this object
    electronics.category = "electronics";

    cout << "Production Date: ";
    cin >> electronics.productionDate;


    // Taking input for non-electronics product
    cout << "\nEnter Non-Electronics Product Details" << endl;
    cout << "Name: ";
    cin >> nonElectronics.name;

    cout << "Quantity: ";
    cin >> nonElectronics.quantity;

    nonElectronics.category = "non-electronics";

    cout << "Production Date: ";
    cin >> nonElectronics.productionDate;

    // Displaying both products
     cout << "\nStored Product Data" << endl;
    electronics.displayProduct();
    nonElectronics.displayProduct();

    return 0;
}