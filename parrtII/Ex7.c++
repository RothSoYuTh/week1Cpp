#include<iostream>
using namespace std;
int main()
{
  string userName = "admin";
  string password = "1234";
  string userNameInput;
  string passwordInput;

  int attempt = 3;

  while( attempt > 0){
   cout << "Enter username: ";
   cin >> userNameInput;
   cout << "Enter password: ";
   cin >> passwordInput;

   if(userName == userNameInput && password == passwordInput){
      cout <<  "Access granted.";
      attempt = 0; 
   }else {
      attempt--;
      cout <<  "Access denied! You have "<<attempt<<" more attempt(s).\n"; 
   }

  }


}