//Adding two objects by operater overloading
// #include <iostream>
// using namespace std;
// class demo {
//     int x,y;
//     public:
//     void get(int a,int b) {
//         x=a;
//         y=b;
//     }
//     demo operator + (demo d) {
//         demo dd;
//         dd.x=x+d.x;
//         dd.y=y+d.y;
//         return dd;
//     }
//     void show() {
//         cout<<x<<" "<<y<<endl;
//     }
// };
// int main() {
//     demo d1,d2,d3;
//     d1.get(2,3);
//     d2.get(2,4);
//     // d3=d1.add(d2);
//     d3=d1+d2;//Here + operater is overloaded
//     d3.show();
// }

//Unary Operater Overloading
// #include <iostream>
// using namespace std;
// class demo {
//     int x,y;
// public:
//     void get(int a,int b) {
//         x=a;
//         y=b;
//     }
//     demo operator ++ () {
//         demo dd;
//         dd.x=++x;
//         dd.y=++y;
//         return dd;
//     }
//     void show() {
//         cout<<"unary overloading:"<<x<<" "<<y<<endl;
//     }
// };
// int main() {
//     demo d1,d2,d3,d4;
//     d1.get(2,3);
//     d2.get(2,4);
//     d3=++d1;
//     d4=++d2;
//     d3.show();
//     d4.show();
// }