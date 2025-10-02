#include <iostream>
using namespace std;
void swapping(int a, int b) {
    a=a+b;
    b=a-b;
    a=a-b;
}
int main() {
    int num1, num2;
    cout<<"Enter the numbers: ";
    cin>>num1>>num2;
    cout<<"Pre-swap: "<<num1<<" "<<num2<<endl;
    swap(num1,num2);
    cout<<"After swap: "<<num1<<" "<<num2<<endl;
}