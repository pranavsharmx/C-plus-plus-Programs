// #include <iostream>
// using namespace std;
// class demo {
//     public:
//     virtual void show() {
//         cout << "demo show" << endl;
//     }
// };
// class real:public demo {
//     public:
//     void show() {
//         cout << "real show" << endl;
//     }
// };
// int main() {
//     demo *d;
//     real obj;
//     d = &obj;
//     d->show();
// }

//in Array to find largest number using contructor and destructor
// #include<iostream>
// using namespace std;
// class Array {
//     int arr[100],n;
//     public:
//     Array() {
//         cout<<"Enter size of a array:";
//         cin>>n;
//         cout<<"Enter array elements:";
//         for(int i=0;i<n;i++) {
//             cin>>arr[i];
//         }
//     }
//     void findlargest() {
//         int largest=arr[0];
//         for(int i=1;i<n;i++) {
//             if(arr[i]>largest) {
//                 largest=arr[i];
//             }
//         }
//         cout<<"The largest element is:"<<largest<<endl;
//     }
// };
// int main() {
//     Array a;
//     a.findlargest();
//     return 0;
// }

//Student management system
// #include<iostream>
// using namespace std;
// class student {
//     public:
//     string name;
//     int roll,marks;
//     student(string n,int r, int m) {
//         name=n;
//         roll=r;
//         marks=m;
//     }
//     void display() {
//         cout<<"name:"<<name<<" "<<"Roll:"<<roll<<" "<<"Marks:"<<marks<<endl;
//     }
// };

//Reverse a word
// #include<iostream>
// using namespace std;
// int main() {
//     string str,rev="";
//     cout<<"Enter Text";
//     cin>>str;
//     int len=str.length();
//     for(int i=len-1;i>=0;i--) {
//         rev=rev+str[i];
//     }
//     cout<<"Reverse word: "<<rev;
// }