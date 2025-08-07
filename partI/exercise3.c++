#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout << "Enter three numbers: ";
    cin >> a >> b >> c;
    if(a >= b && a >= c){
        cout <<"Maximum is "<<a;
    }else if (b >= a && b >= c){
        cout <<"Maximum is "<<b;
    }else {
        cout << "Maximum is "<<c<<".";
    }

    return 0;
}