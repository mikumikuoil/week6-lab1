#include <iostream>
using namespace std;
void fun(int radius) {
    float circumference=2*3.14*float(radius);
    cout<<"Circumference = "<<circumference<<endl;
    float area=3.14*float(radius)*float(radius);
    cout<<"Area = "<<area<<endl;
}
void fun(int a,int b) {
    cout<<"Perimeter = "<<(a+b)*2<<endl;
    cout<<"Area = "<<a*b<<endl;
}
int main() {
    int rad, a1, b1;
    cout<<"Enter radius: ";
    cin>>rad;
    fun(rad);
    cout<<"Enter sides of rectangle: ";
    cin>>a1>>b1;
    fun(a1,b1);
}