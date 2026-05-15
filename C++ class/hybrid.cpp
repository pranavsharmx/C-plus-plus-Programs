//WAP to demonstrate multilevel & multiple inheritance(hybrid) E-commerce management
//user --get customer name
//customer --get customer address
//order --get order id/amount -- order system (get order / payment display)
//payment --get payment (upi/card/cash)

#include <iostream>
using namespace std;

// Base class
class User {
protected:
    string name;

public:
    void getUser() {
        cout << "Enter customer name: ";
        cin >> name;
    }
};

// Derived(Multilevel)
class Customer : public User {
protected:
    string address;

public:
    void getCustomer() {
        getUser();
        cout << "Enter customer address: ";
        cin >> address;
    }
};

// Derived(Multilevel continues)
class Order : public Customer {
protected:
    int order_id;
    float order_amount;

public:
    void getOrder() {
        getCustomer();
        cout << "Enter order ID: ";
        cin >> order_id;
        cout << "Enter order amount: ";
        cin >> order_amount;
    }
};

// Separate class for multiple inheritance
class Payment {
protected:
    int payment_id;
    float payment_amount;
    string mode;

public:
    void getPayment() {
        cout << "Enter payment ID: ";
        cin >> payment_id;
        cout << "Enter payment amount: ";
        cin >> payment_amount;
        cout << "Enter payment mode (UPI/Card/Cash): ";
        cin >> mode;
    }
};

// Multiple inheritance
class OrderSystem : public Order, public Payment {
public:
    void display() {
        cout << "\n--- Order Details ---\n";
        cout << "Name: " << name << endl;
        cout << "Address: " << address << endl;
        cout << "Order ID: " << order_id << endl;
        cout << "Order Amount: " << order_amount << endl;

        cout << "\n--- Payment Details ---\n";
        cout << "Payment ID: " << payment_id << endl;
        cout << "Payment Amount: " << payment_amount << endl;
        cout << "Mode: " << mode << endl;
    }
};

// Main function
int main() {
    OrderSystem obj;

    obj.getOrder();     // multilevel chain
    obj.getPayment();   // multiple inheritance

    obj.display();

    return 0;
}