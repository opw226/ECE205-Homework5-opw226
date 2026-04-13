//Homework 5
//Question 3

#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Pizza {
private:
    string type;
    string size;
    int toppings;

public:
    Pizza(string t, string s, int top) {
        type = t;
        size = s;
        toppings = top;
    }

    double computePrice() {
        double base = 0;

        if (size == "small") {
            base = 10;
        } else if (size == "medium"){
            base = 14;
        } else if (size == "large") { 
            base = 17;
        }
        return base + toppings * 2;
    }

    void print() {
        cout << size << " " << type << " pizza with "
        << toppings << " toppings: $"
        << computePrice() << endl;
    }
};

class Order {
private:
    vector<Pizza> pizzas;

public:
    void addPizza(string type, string size, int toppings) {
        pizzas.push_back(Pizza(type, size, toppings));
    }

    void printOrder() {
        double total = 0;

        for (int i = 0; i < pizzas.size(); i++) {
            pizzas[i].print();
            total += pizzas[i].computePrice();
        }

        cout << "Total price: $" << total << endl;
    }
};

int main() {
    Order order;

    order.addPizza("deep dish", "large", 3);
    order.addPizza("hand tossed", "medium", 2);
    order.addPizza("pan", "small", 1);

    order.printOrder();

    return 0;
}