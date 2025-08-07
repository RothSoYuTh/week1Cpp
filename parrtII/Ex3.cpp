#include<iostream>
using namespace std;
int main()
{
    int a;
    cout << "Enter a number: ";
    cin >> a;
    if(a > 0){
        cout << a << " is positive.";
    }else if ( a < 0){
        cout << a << " is negative.";
    }else {
        cout << " It is 0.";
    }
    
   
    return 0;
}