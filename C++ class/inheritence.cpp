
//**Simple inheritence
// #include<iostream>
// using namespace std;
// class A {    // Base Class
// public:
//     int x;
//     void getdata() {
//         cout << "Enter X value: ";
//         cin >> x;
//     }
// };
// class B:public A {  // Derived Class
// private:
//     int y;
// public:
//     void get_data() {
//         cout << "Enter Y value: ";
//         cin >> y;
//     }
//     void sum() {
//         cout<<"sum of X & Y:"<<x+y;
//     }
// };
// int main() {
//     B obj1;
//     obj1.getdata();
//     obj1.get_data();
//     obj1.sum();
// }

//**Multiple Inheritence
// #include<iostream>
// using namespace std;
// class A {    // Base Class
// public:
//     int x;
//     void getdata() {
//         cout << "Enter X value: ";
//         cin >> x;
//     }
// };
// class B{  // Base Class
// public:
//     int y;
//     void get_data() {
//         cout << "Enter Y value: ";
//         cin >> y;
//     }
// };
// class C:public B,public A {   // Derived Class
//     public:
//     void product() {
//         cout << "Product X & Y value: "<<x*y;
//     }
// };
// int main() {
//     C obj1;
//     obj1.getdata();
//     obj1.get_data();
//     obj1.product();
// }

// #include <iostream>
// using namespace std;
// class vehicle {
//     public:
//     string brand;
//     float speed;
//     void insert1() {
//         cout<<"Enter Brand name:";
//         cin>>brand;
//         cout<<"Enter speed:";
//         cin>>speed;
//     }
//     void display1() {
//         cout<<"Brand Name:"<<brand<<endl;
//         cout<<"Max speed of car:"<<speed<<endl;
//     }
// };
// class fuel {
//     public:
//     string fuel_type;
//     float mileage;
//     void insert2() {
//         cout<<"Enter fuel type:";
//         cin>>fuel_type;
//         cout<<"Enter mileage:";
//         cin>>mileage;
//     }
//     void display2() {
//         cout<<"Fuel type:"<<fuel_type<<endl;
//         cout<<"Mileage of car:"<<mileage<<endl;
//     }
// };
// class car: public vehicle, public fuel {
// private:
//     int seats;
// public:
//     void insert() {
//         insert1();
//         insert2();
//         cout<<"Enter seats:";
//         cin>>seats;
//         cout<<"Car Details:"<<endl;
//         display1();
//         display2();
//         cout<<"Number of seats car having:"<<seats<<endl;
//
//     }
//
//
// };
// int main() {
//     car c1;
//     c1.insert();
// }

//**Multi level inheritence

// #include<iostream>
// using namespace std;
// class person {
//     public:
//     string name;
//     int age;
//     void insert1() {
//         cout<<"Name of student:";
//         cin>>name;
//         cout<<"Age of student:";
//         cin>>age;
//     }
//     void display1() {
//         cout<<"Name of student:"<<name<<endl;
//         cout<<"Age of student:"<<age<<endl;
//     }
// };
// class student: public person {
//     public:
//     int roll;
//     string course;
//     void insert2() {
//         cout<<"Roll number of student:";
//         cin>>roll;
//         cout<<"Course of student:";
//         cin>>course;
//     }
//     void display2() {
//         cout<<"Roll number of student:"<<roll<<endl;
//         cout<<"Course of student:"<<course<<endl;
//     }
// };
// class graduate: public student {
// private:
//     string specialization;
//     public:
//     void insert() {
//         insert1();
//         insert2();
//         cout<<"Enter specialization of student :";
//         cin>>specialization;
//     }
//     void display() {
//         cout<<"Student Details:"<<endl;
//         display1();
//         display2();
//         cout<<"Specialization of student :"<<specialization<<endl;
//     }
// };
// int main() {
//     graduate g1;
//     g1.insert();
//     g1.display();
// }

//**MUltilevel and multiple heritence

// #include <iostream>
// using namespace std;
// class use {
//     public:
//     string coustomer_name;
//     void insert1() {
//         cout<<"Enter coustomer name:";
//         cin>>coustomer_name;
//     }
//     void display1() {
//         cout<<"Customer Name:"<<coustomer_name<<endl;
//     }
// };
// class customer : public use {
//     public:
//     string coustomer_address;
//     void insert2() {
//         insert1();
//         cout<<"Enter customer address:";
//         cin>>coustomer_address;
//     }
//     void display2() {
//         display1();
//         cout<<"Customer Address:"<<coustomer_address<<endl;
//     }
// };
// class order : public customer {
// public:
//     int order_id;
//     int amount;
//     void insert3() {
//         insert2();
//         cout<<"Enter order ID:";
//         cin>>order_id;
//         cout<<"Enter amount :";
//         cin>>amount;
//     }
//     void display3() {
//         display2();
//         cout<<"Order ID:"<<order_id<<endl;
//         cout<<"Amount:"<<amount<<endl;
//     }
// };
// class payment {
//     public:
//     string payment_type;
//     void insert4() {
//         cout<<"Enter payment type(UPI/CASH/CARD):";
//         cin>>payment_type;
//     }
//     void display4() {
//         cout<<"Payment Type:"<<payment_type<<endl;
//     }
// };
// class order_system:public payment,public order{
//     public:
//     void get_order() {
//         insert3();
//         insert4();
//         cout<<"Order Details:"<<endl;
//         display3();
//         display4();
//     };
// };
// int main() {
//     order_system o1;
//     o1.get_order();
// }

//**Diamond Problem--Virtual Inheritence
// #include <iostream>
// using namespace std;
//
// class A {
//     int a;
// public:
//     void fxn_a() {
//         cout << "fxn A\n";
//     }
// };
//
// class B : virtual public A {
//     int b;
// public:
//     void fxn_b() {
//         cout << "fxn B\n";
//     }
// };
//
// class C : virtual public A {
//     int c;
// public:
//     void fxn_c() {
//         cout << "fxn C\n";
//     }
// };
//
// class D : public B, public C {
//     int d;
// public:
//     void fxn_d() {
//         cout << "fxn D\n";
//     }
// };
//
// int main() {
//     D obj;
//     obj.fxn_d();
//     obj.fxn_c();
//     obj.fxn_b();
//     obj.fxn_a();
//     return 0;
// }

//Protected specifier - accessible in class and derived(child) classes
// #include <iostream>
// using namespace std;
// class Student {
//     int marks;
// protected:
//     int get_marks() {
//         return marks;
//     }
// public:
//     void set_marks() {
//         cout<<"Enter marks:";
//         cin>>marks;
//     }
// };
// class exam: public Student {
// protected :
//     char get_grade() {
//     int m=get_marks();//here we can't use direct marks as it is in private but by protected we can access it by using function
//     if (m>=80) return 'A';
//     else return 'B';
//     }
// };
// class result:public exam {
//     public:
//     void display() {
//         char grade=get_grade();
//         cout<<"Your grade is:"<<grade<<endl;
//     }
// };
// int main() {
//     result r;
//     r.set_marks();
//     r.display();
// }

//Class code
// #include <iostream>
// using namespace std;
// class A {
//     public:
//     void show() {
//         cout<<"Base class\n";
//
//     }
// };
// class B: public A {
//     public:
//     double d;
//     void show(double x) {
//         cout<<"Derived class\n";
//         d=x;
//     }
// };
// int main() {
//     B b;
//     b.show(10);//This will throw error if we did not give any value in show(). if we give 10 derived class function will be runned
//     b.A::show();//::it is used to operate function of base class
// }

//WAP to study diamond problem and solve it using virtual base class
#include <iostream>
using namespace std;
class A {
    public:
    void show() {
        cout<<"Class A\n";
    }
};
class B :virtual public A { //Here virtual keyword will provide only one path of class A to class D
    public:
    void show1() {
        cout<<"Class B\n";
    }
};
class C : virtual public A {
    public:
    void show2() {
        cout<<"Class C\n";
    }
};
class D:public B,public C {
    public:
    void show3() {
        cout<<"Class D\n";
    }
};
int main() {
    D obj;
    obj.show1();
    obj.show2();
    obj.show3();
    obj.show();
}