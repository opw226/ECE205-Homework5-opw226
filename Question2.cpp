//Homework 5
//Question 2

#include <iostream>
#include <string>
using namespace std;

class Pizza {
private:
    string type;
    string size;
    int toppings;

public:
    void setType(string t) {
        type = t;
    }

    void setSize(string s) {
        size = s;
    }

    void setToppings(int t) {
        toppings = t;
    }

    string getType() { return type; }
    string getSize() { return size; }
    int getToppings() { return toppings; }

    void outputDescription() {
        cout << size << " " << type << " pizza with "
             << toppings << " toppings" << endl;
    }

    double computePrice() {
        double base = 0;

        if (size == "small") base = 10;
        else if (size == "medium") base = 14;
        else if (size == "large") base = 17;

        return base + toppings * 2;
    }
};

int main() {
    Pizza p;

    p.setType("deep dish");
    p.setSize("large");
    p.setToppings(3);

    p.outputDescription();
    cout << "Price: $" << p.computePrice() << endl;

    return 0;
}