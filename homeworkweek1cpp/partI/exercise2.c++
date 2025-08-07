#include<iostream>
using namespace std;
int main(){
    int choice;
    float a,b,result;
    cout << "1. add\n2. Substract\n3.multiple\n4.divide\n";
    cout << "Enter your choice: ";
    cin >> choice;

    cout << "Enter two number :";
    cin >> a ;
    cin >> b ;
    if (choice == 1)
        result = a + b;
    else if (choice == 2)
        result = a - b;
    else if (choice == 3)
        result = a * b;
    else if (choice == 4) {
        if (b != 0)
            result = a / b;
        else {
           cout << "Error: Division by zero";
            return 1;
        }
    } else {
        cout << "Invalid choice";
        return 1;
    }
    cout << result;
    return 0;
}