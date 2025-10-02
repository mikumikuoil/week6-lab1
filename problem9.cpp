#include <iostream>
using namespace std;
int n1,n2;
string operatorr;
void sum(int num1, int num2) {
    cout<<num1+num2<<endl;
}
void subtract(int num1, int num2) {
    cout<<num1-num2<<endl;
}
void product(int num1, int num2) {
    cout<<num1*num2<<endl;
}
void division(int num1, int num2) {
    cout<<float(num1)/float(num2)<<endl;
}
int main() {
    cout<<"Enter Two Numbers: ";
    int a,b;
    cin>>a>>b;
    sum(a,b);
    subtract(a,b);
    product(a,b);
    division(a,b);
}