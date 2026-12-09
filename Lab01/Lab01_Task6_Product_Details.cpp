// Lab 1 - Task 6 (Exercise 6): Product Details
// Structure Product (id, name, price, quantity). Total Price = Price x Quantity.
#include <iostream>
#include <string>
using namespace std;

struct Product
{
    int id;
    string name;
    float price;
    int quantity;
};

int main()
{
    Product p;

    cout << "Enter product ID: ";
    cin >> p.id;
    cout << "Enter product name: ";
    cin >> ws;                 // skip the leftover newline
    getline(cin, p.name);
    cout << "Enter price: ";
    cin >> p.price;
    cout << "Enter quantity: ";
    cin >> p.quantity;

    float total = p.price * p.quantity;

    cout << "\nProduct Details" << endl;
    cout << "ID          : " << p.id << endl;
    cout << "Name        : " << p.name << endl;
    cout << "Price       : " << p.price << endl;
    cout << "Quantity    : " << p.quantity << endl;
    cout << "Total Price : " << total << endl;
    return 0;
}
