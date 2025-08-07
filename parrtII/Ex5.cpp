#include<iostream>
using namespace std;
int main()
{
  int a;
  cout << "Enter a number: ";
  cin >> a;

  if ( a % 3 == 0 && a % 5 ==0)
  {
    cout << a << " is divisible of 3 and 5.";
  }else{
    cout << "It is not divisible of 3 and 5.";
  }

}