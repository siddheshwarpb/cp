#include <iostream>
using namespace std;

struct Product {
    string name;
    float price;
    int quantity;
};

int main() {
    Product p;
    cin >> p.name >> p.price >> p.quantity;
    cout << p.name << endl << p.price << endl << p.quantity << endl << p.price * p.quantity << endl;
    return 0;
}
