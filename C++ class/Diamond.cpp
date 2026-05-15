
#include <iostream>
using namespace std;

class A {
public:
    void show() {
        cout << "Base class" << endl;
    }
};

class B : public A {
public:
    double d;
    void show(double x) {
        d = x;
        cout << "Derived Class " << d << endl;
    }
};

int main() {
    B obj;
    obj.show(10);
    return 0;
}