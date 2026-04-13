//Homework 5
//Question 4

#include <iostream>
using namespace std;

class PrimeNumber {
private:
    int value;

    bool isPrime(int n) {
        if (n < 2) return false;
        for (int i = 2; i * i <= n; i++) {
            if (n % i == 0) return false;
        }
        return true;
    }

public:
    PrimeNumber() {
        value = 1;
    }

    PrimeNumber(int v) {
        value = v;
    }

    int getValue() {
        return value;
    }

    PrimeNumber operator++() {
        int n = value + 1;
        while (!isPrime(n)) {
            n++;
        }
        value = n;
        return *this;
    }

    PrimeNumber operator++(int) {
        PrimeNumber temp = *this;
        ++(*this);
        return temp;
    }

    PrimeNumber operator--() {
        int n = value - 1;
        while (n > 1 && !isPrime(n)) {
            n--;
        }
        value = n;
        return *this;
    }

    PrimeNumber operator--(int) {
        PrimeNumber temp = *this;
        --(*this);
        return temp;
    }
};

int main() {
    PrimeNumber p(13);

    cout << "Current: " << p.getValue() << endl;

    ++p;
    cout << "Next prime: " << p.getValue() << endl;

    --p;
    cout << "Previous prime: " << p.getValue() << endl;

    return 0;
}