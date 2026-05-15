// //WAP to study Diamond Problem and solve it using virtual Base Class
// // #include <iostream>
// // using namespace std;
// // class A {
// // public:
// //     void show() {
// //         cout << "Class A" << endl;
// //     }
// // };
// //
// // // Virtual inheritance
// // class B : virtual public A { };
// // class C : virtual public A { };
// //
// // class D : public B, public C { };
// //
// // int main() {
// //     D obj;
// //     obj.show();
// //     return 0;
// // }
//
//
// #include <iostream>
// using namespace std;
//
// // Base Class
// class Shape {
// public:
//     // Virtual function
//     virtual void draw() {
//         cout << "Drawing a generic shape..." << endl;
//     }
//
//     virtual ~Shape() {}
// };
//
// // Derived Class 1
// class Circle : public Shape {
// public:
//     void draw()  {
//         cout << "Drawing a Circle!" << endl;
//     }
// };
//
// // Derived Class 2
// class Square : public Shape {
// public:
//     void draw() override {
//         cout << "Drawing a Square!" << endl;
//     }
// };
//
// int main() {
//     Shape* shapePtr; // Base class pointer
//
//     Circle myCircle;
//     Square mySquare;
//
//     // Point to Circle object
//     shapePtr = &myCircle;
//     shapePtr->draw();
//
//     // Point to Square object
//     shapePtr = &mySquare;
//     shapePtr->draw();
//
//     return 0;
// }
#include <iostream>
using namespace std;

class Animal {
public:
    virtual void sound() {
        cout << "Animal makes a sound" << endl;
    }
};
class Dog : public Animal {
public:
    void sound() {
        cout << "Dog barks" << endl;
    }
};
class Cat : public Animal {
public:
    void sound() {
        cout << "Cat meows" << endl;
    }
};

int main() {
    Animal* a;

    Dog d;
    Cat c;

    a = &d;
    a->sound();

    a = &c;
    a->sound();

    return 0;
}