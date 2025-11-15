#include <iostream>
using namespace std;

int main() {
    int arr[5];
    int element;
    
    for(int i = 0; i < 5; i++) {
        cout << "Enter a new number for our array: ";
        cin >> element;
        arr[i] = element;
    }
    
    for(int i = 0; i < 5; i++) {
        cout << arr[i] << " ";
    }
    
    return 0;
}