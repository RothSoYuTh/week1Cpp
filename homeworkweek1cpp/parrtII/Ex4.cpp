#include<iostream>
#include<cstring>
using namespace std;
int main()
{
  string Password = "Admin123";
  string passwordInput;
  cout << "Enter password: ";
  cin >> passwordInput;
//   if(Password==passwordInput){
//     cout << "Password is correct.";
//   }else {
//     cout << "Incorrect password!";
//   }

  if( strcmp(Password.c_str(),passwordInput.c_str())==0){
    cout << "Password is correct.";
  }else {
    cout << "Incorrect password!";
  }


    
   
    return 0;
}