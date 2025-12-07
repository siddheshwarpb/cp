#include <iostream>
using namespace std;

struct Item {
    char name[50];
    float price;
    int quantity;
};

int main() {
    int persons, n;
    cin >> persons >> n;
    Item items[100];
    float totalExpense = 0;
    for (int i = 0; i < n; i++) {
        cin >> items[i].name >> items[i].price >> items[i].quantity;
        totalExpense += items[i].price * items[i].quantity;
    }
    cout << totalExpense << endl;
    cout << totalExpense / persons << endl;
    for (int i = 0; i < n; i++) {
        cout << items[i].name << " " << items[i].price * items[i].quantity << endl;
    }
    return 0;
}