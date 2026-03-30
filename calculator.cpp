#include<iostream>
using namespace std;      //we are building a calculator
int main() {
    double num1,num2;
    char op;
    cout<<"Input the first number :";
    cin>>num1;
    cout<<"Input the operator";           //entered the number
    cin>>op;
    cout<<"Input the second number";
    cin>>num2;
    if (op=='*'){
        cout<<num1+num2;
    }
    else if (op=='-') {
        cout<<num1-num2;
    }
    if(op=='*') {
        cout<<num1*num2;
    }
    else if(op=='/') {
        if(num2 != 0) 
            cout<<num1/num2;
        else 
        cout<<"Error division is done by zero";
    }
    else {
        cout<<"invalid operator";
    }    
    
    
    
    return 0;
}