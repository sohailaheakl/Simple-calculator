#include<iostream>

using namespace std;
int main()
{
    char opration;
    double num1 , num2;
    cout <<"enter your first number : ";
    cin>>num1;
    cout<<"enter the opration like (+,-,/,*) : ";
    cin>>opration;
    cout <<"enter your secound  number : ";
    cin>>num2;
    switch (opration)
    {
    case '+' : 
    cout<<num1<<" + "<<num2<<" = "<<num1+num2;
        break;
    case '*' : 
    cout<<num1<<" * "<<num2<<" = "<<num1*num2;
        break;
    case '/' : 
    cout<<num1<<" / "<<num2<<" = "<<num1/num2;
     break;
    case '-' :
    if (num2!=0)
     cout<<num1<<" - "<<num2<<" = "<<num1-num2;
     else 
     {
        cout<<"Error:cannot divide by zero ";
     }
        break;
    default:
    cout<<"innvalid number ";
        break;
    }

}