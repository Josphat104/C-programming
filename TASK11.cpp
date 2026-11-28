//JOSPHAT KARANJA
//CT101/G/26621/25
//PAYMENT SYSTEM
#include <iostream>
using namespace std;

class Payment {
public:

    // Cash Payment
    void processPayment(int amount) {
        cout << "Cash Payment: " << amount << endl;
    }

    // Card Payment
    void processPayment(int amount, int fee) {
        int total = amount + fee;

        cout << "Card Payment: " << total << endl;
    }

    // Mobile Payment
    void processPayment(int amount, int fee, int discount) {
        int total = amount + fee - discount;

        cout << "Mobile Payment: " << total << endl;
    }
};

int main() {
    Payment p1;

    p1.processPayment(1000);

    p1.processPayment(2000, 100);

    p1.processPayment(3000, 150, 200);

    return 0;
}