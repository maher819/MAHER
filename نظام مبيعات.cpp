#include <iostream>
#include <string>

using namespace std;

class Medicine {
public:
    string name;
    double price;
    int quantity;

    Medicine(string n, double p, int q) {
        name = n;
        price = p;
        quantity = q;
    }

    void displayInfo() {
        cout << "Name: " << name << ", Price: $" << price << ", Quantity: " << quantity << endl;
    }
};

int main() {
    
    Medicine paracetamol("Paracetamol", 1.50, 100);
    paracetamol.displayInfo();
    return 0;
}

