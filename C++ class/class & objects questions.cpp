// #include<iostream>
// using namespace std;
// class item {
// private:
//     int cost;
//     float fare;
// public:
//     void getdata(int a, float f) {
//         cost=a;
//         fare=f;
//     }
//     void putdata() {
//         cout<<"the cost:"<<cost<<endl<<"the fare:"<<fare<<endl;
//     }
// };
// int main() {
//     item i1;
//     i1.getdata(25000,8.9);
//     i1.putdata();
// }

// #include<iostream>
// using namespace std;
// class student {
// private:
//     string name;
//     int age;
//     public:
//     void getdata(string n,int a) {
//         name=n;
//         age=a;
//     }
//     void display() {
//         cout<<"Name of student:"<<name<<endl;
//         cout<<"age of student"<<age<<endl;
//
//     }
// };
// int main() {
//     student s1;
//     string n1;
//     int a1;
//     cout<<"enter name:";
//     cin>>n1;
//     cout<<"Enter age:";
//     cin>>a1;
//     s1.getdata(n1,a1);
//     s1.display();
//
// }

//Practical P14
// #include <iostream>
// using namespace std;
// class student {
// private:
//     string name;
//     int roll;
//     float marks[5];
//     float avg;
//
// public:
//     void accept() {
//         cout<<"Enter name of student:";
//         cin>>name;
//         cout<<"Enter roll number of student:";
//         cin>>roll;
//         cout<<"Enter marks of 5 subjects:";
//         for (int i=0;i<5;i++) {
//             cin>>marks[i];
//         }
//     }
//     void average() {
//         float sum=0;
//         for (int i=0;i<5;i++) {
//             sum+=marks[i];
//         }
//         avg=sum/5;
//     }
//     void display() {
//         cout<<"Student details:"<<endl;
//         cout<<"Name of student:"<<name<<endl;
//         cout<<"Roll Number of student:"<<roll<<endl;
//         cout<<"Average marks of student:"<<avg<<endl;
//     }
// };
// int main() {
//     student s;
//     s.accept();
//     s.average();
//     s.display();
// }

// #include <iostream>
// using namespace std;
// class area {
// private:
//     int radius;
//     int length;
//     int breadth;
//
// public:
//     area(int l,int b) {
//         length=l;
//         breadth=b;
//     }
//     int areaRectangle() {
//         cout<<"Area of rectangle:"<< length*breadth<<endl;
//         return 0;
//     }
//     area(int r) {
//         radius=r;
//     }
//     int areasphere() {
//         cout<<"Area of sphere:"<<4*3.14*radius*radius<<endl;
//         return 0;
//     }
//     ~area() {
//         cout<<"Destructor called"<<endl;
//     }
// };
// int main() {
//     int a,len,br;
//     cout<<"Enter Radius:"<<endl;
//     cin>>a;
//     cout<<"Enter length and bradth:"<<endl;
//     cin>>len>>br;
//     area a2(len,br);
//     a2.areaRectangle();
//     area a1(a);
//     a1.areasphere();
//
// }
