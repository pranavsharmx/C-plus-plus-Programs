// #include<iostream>
// using namespace std;
// int main() {
//     cout<<"Let's start c++"<<endl;
//     return 0;
// }

// #include<iostream>
// using namespace std;
// int main() {
//     int x,y;
//     cout<<"enter first number:";
//     cin>>x;
//     cout<<"enter second number:";
//     cin>>y;
//     int sum=x+y;
//     cout<<sum;
//     return 0;
// }

//for strings
//string str;
//getline(cin,str);//input of strings
// #include<iostream>
// #include<string>
// using namespace std;
// int main() {
//     char ch[40];
//     cout<<"enter first string:";
//     cin>>ch;
//     string str;
//     cout<<"enter second string:"<<endl;
//     getline(cin,str);
//     cout<<"first string:"<<ch<<endl;
//     cout<<"second string:"<<str<<endl;
//
// }
//
// #include<iostream>
// #include<string>
// using namespace std;
// int main() {
//     char name[20];

//     string name1;
//
//     cin >> name;
//     cin.ignore();
//     getline(cin, name1);
//
//     cout<<name<<endl;
//     cout << name1 << endl;
//     return 0;
// }


//WAP to add two numbers
// #include<iostream>
// using namespace std;
// int main(){
//     int x,y;
//     cout<<"enter first number";
//     cin>>x;
//     cout<<"enter second number";
//     cin>>y;
//     cout<<"sum:"<<x+y<<endl;
// }

//WAP to check given year is leap year or not
// #include<iostream>
// using namespace std;
// int main() {
//     int year;
//     cout<<"enter year:";
//     cin>>year;
//     if (year%400==0 || year%100!=0 && year%4==0) {
//         cout<<year<<" is a leap year";
//     }
//     else {
//         cout<<year<<" is not a leap year";
//     }
// }

//WAP to display star pattrens
// #include<iostream>
// using namespace std;
// int main() {
//     int rows,cols;
//     cout<<"Enter rows and columns ";
//     cin>>rows>>cols;
//     for (int i=0;i<rows;i++){
//         for (int j=0;j<cols;j++) {
//             cout<<"*";
//         }cout<<endl;
//
//     }
// }

//right angle triangle
// #include<iostream>
// using namespace std;
// int main() {
//     int rows;
//     cout<<"enter rows ";
//     cin>>rows;
//     for (int i=0;i<rows;i++) {
//         for (int j=0;j<i;j++) {
//             cout<<"*";
//
//         }
//         cout<<endl;
//     }
// }

#include <iostream>
using namespace std;

class Area {
public:
    Area(int l, int b) {
        cout << "Rectangle Area: " << l*b << endl;
    }

    Area(float r) {
        cout << "Sphere Surface Area: " << 4*3.14*r*r << endl;
    }

    ~Area() {
        cout << "Object destroyed" << endl;
    }
};

int main() {
    Area a1(5,4);
    Area a2(3.5);
    return 0;
}
