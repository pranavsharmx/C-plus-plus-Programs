// #include <iostream>
// using namespace std;
// int main() {
//     for(int i = 1; i <= 5; i++) {
//         if(i == 3)
//             break; //Exits loop
//         cout << i << " ";
//     }
//     cout << endl;
//
//     for(int i = 1; i <= 5; i++) {
//         if(i == 3)
//             continue; // skips 3
//         cout << i << " ";
//     }
// }

// #include <iostream>
// using namespace std;
// class demo {
//     int x, y;
// public:
//     void get(int a, int b) {
//         x = a;
//         y = b;
//     }
//     // Unary operator (++ )
//     demo operator++() {
//         demo dd;
//         dd.x = ++x;
//         dd.y = ++y;
//         return dd;
//     }
//     // Binary operator (+)
//     demo operator+(demo d) {
//         demo dd;
//         dd.x = x + d.x;
//         dd.y = y + d.y;
//         return dd;
//     }
//     void show() {
//         cout << x << " " << y << endl;
//     }
// };
// int main() {
//     demo d1, d2, d3, d4;
//     d1.get(2, 3);
//     d2.get(4, 5);
//     d3 = ++d1;      // Unary operation
//     d4 = d1 + d2;   // Binary operation
//     cout << "After Unary (++): ";
//     d3.show();
//     cout << "After Binary (+): ";
//     d4.show();
// }

// #include <iostream>
// using namespace std;
// class demo {
//     int *p;
// public:
//     // Dynamic constructor
//     demo(int a) {
//         p = new int;
//         *p = a;
//     }
//     // Copy constructor
//     demo(demo &d) {
//         p = new int;
//         *p = *(d.p);
//     }
//     void show() {
//         cout << *p << endl;
//     }
// };
// int main() {
//     demo d1(10);   // dynamic constructor
//     demo d2 = d1;  // copy constructor
//     cout << "Value of d1: ";
//     d1.show();
//     cout << "Value of d2: ";
//     d2.show();
// }

// #include <iostream>
// using namespace std;
// class A {
// public:
//     // Function overloading
//     void show(int a) {
//         cout << "A: " << a << endl;
//     }
//     void show(int a, int b) {
//         cout << "A: " << a + b << endl;
//     }
//     // Function for overriding
//     void display() {
//         cout << "Class A display" << endl;
//     }
// };
// class B : public A {
// public:
//     // Overriding
//     void display() {
//         cout << "Class B display" << endl;
//     }
// };
// int main() {
//     B obj;
//     obj.show(5);// Overloading
//     obj.show(2, 7);
//     obj.display();// Overloading
// }



// #include <iostream>
// using namespace std;
// class A {
// private:
//     int a;
// public:
//     A(int x) {
//         a = x;
//         cout << "Constructor A\n";
//     }
//     void showA() {
//         cout << "A = " << a << endl;
//     }
//     ~A() {
//         cout << "Destructor A\n";
//     }
// };
// class B {
// private:
//     int b;
// public:
//     B(int y) {
//         b = y;
//         cout << "Constructor B\n";
//     }
//     void showB() {
//         cout << "B = " << b << endl;
//     }
//     ~B() {
//         cout << "Destructor B\n";
//     }
// };
// class C : public A, public B {
// private:
//     int c;
// public:
//     C(int x, int y, int z) : A(x), B(y) {
//         c = z;
//         cout << "Constructor C\n";
//     }
//     void display() {
//         showA();
//         showB();
//         cout << "C = " << c << endl;
//     }
//     ~C() {
//         cout << "Destructor C\n";
//     }
// };
// int main() {
//     C obj(10, 20, 30);
//     obj.display();
// }
