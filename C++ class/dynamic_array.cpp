// WAP to create an array dynamically
#include <iostream>
using namespace std;

int main() {
    int size = 7;  
    int* arr = new int[size];

    cout << "Enter " << size << " elements: ";
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }

    cout << "Array elements are: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }

    delete[] arr; 
    return 0;
}
