#include <iostream>
using namespace std;
class Product
{
public:
    string name;
    int quantity;
    string category;
    string productionDate;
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

    Product electronics;
    Product nonElectronics;

     cout << "Enter Electronics Product Details" << endl;
    cout << "Name: ";
    cin >> electronics.name;

    cout << "Quantity: ";
    cin >> electronics.quantity;

    electronics.category = "electronics";

    cout << "Production Date: ";
    cin >> electronics.productionDate;

    cout << "\nEnter Non-Electronics Product Details" << endl;
    cout << "Name: ";
    cin >> nonElectronics.name;

    cout << "Quantity: ";
    cin >> nonElectronics.quantity;

    nonElectronics.category = "non-electronics";

    cout << "Production Date: ";
    cin >> nonElectronics.productionDate;

     cout << "\nStored Product Data" << endl;
    electronics.displayProduct();
    nonElectronics.displayProduct();

    return 0;
}