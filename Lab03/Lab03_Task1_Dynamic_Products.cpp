// Lab 3 - Task 1: Store n products dynamically (name, code, price)
#include <iostream>
#include <string>
using namespace std;

struct Product
{
    string name;
    int code;
    double price;
};

int main()
{
    int n;
    cout << "Enter number of products: ";
    cin >> n;

    if (n <= 0)
    {
        cout << "Number of products must be greater than 0." << endl;
        return 0;
    }

    Product *products = new Product[n];

    for (int i = 0; i < n; i++)
    {
        cout << "\nProduct " << i + 1 << endl;
        cout << "Enter name : ";
        cin >> ws;
        getline(cin, products[i].name);
        cout << "Enter code : ";
        cin >> products[i].code;
        cout << "Enter price: ";
        cin >> products[i].price;
    }

    cout << "\n--- All Products ---" << endl;
    for (int i = 0; i < n; i++)
    {
        cout << "Product " << i + 1 << ": "
             << "Name = " << products[i].name
             << ", Code = " << products[i].code
             << ", Price = " << products[i].price << endl;
    }

    delete[] products;        // free the memory
    products = nullptr;
    return 0;
}
