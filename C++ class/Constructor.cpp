// #include <iostream>
// using namespace std;
// class student {
//     string name;
//     int roll;
// public:
//     student(string n,int r) {
//         name=n;
//         roll=r;
//     }
//     void display() {
//         cout<<"Name:"<<name<<" "<<"Roll:"<<roll<<endl;
//     }
//     //Destructor
//     ~student() {
//         cout<<"Destructor called"<<endl;//used to remove memory of objects after running code . it will run always as a default in compiler
//     }
// };
// int main() {
//     student s1("Pranav",14);
//     s1.display();
// }

// #include <iostream>
// using namespace std;
// class employee {
//     string name;
//     int id;
//     string dept;
//     int sal;
// public:
//     employee(string n,int i,string d,int s) {
//         name =n;
//         id =i;
//         dept =d;
//         sal =s;
//     }
//     void display() {
//         cout<<"Name:"<<name<<endl<<"ID:"<<id<<endl<<"Department:"<<dept<<endl<<"Salary:"<<sal<<endl;
//     }
// };
// int main() {
//     employee e1("Pranav",120,"IT",50000);
//     e1.display();
// }