#include<iostream>
using namespace std;
int main(){
    char oper;
    float num1 , num2; 
    cout<<("Enter numbers and operation to perform: ");
    cin>>num1;
    cin>>oper;
    cin>>num2;
    switch (oper){
        case '+':
        cout<<num1<<"+"<<num2<<"="<<num1+num2;
        break;
        case '-':
        cout<<num1<<"-"<<num2<<"="<<num1-num2;
        break;
        case '*':
        cout<<num1<<"*"<<num2<<"="<<num1*num2;
        break;
        case '/' :
        cout<<num1<<"/"<<num2<<"="<<num1/num2;
        break;
    }
}