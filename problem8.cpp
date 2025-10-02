#include <iostream>
using namespace std;
void minimum(int n1,int n2,int n3) {
    if(n1<n2 && n1<n3) {
        cout<<"Minimum number is "<<n1<<endl;
    }
    else if(n2<n1 && n2<n3) {
        cout<<"Minimum number is "<<n2<<endl;
    }
    else if(n3<n1 && n3<n2) {
        cout<<"Minimum number is "<<n3<<endl;
    }
}
void maximum(int n1,int n2,int n3) {
    if(n1>n2 && n1>n3) {
        cout<<"Maximum number is "<<n1<<endl;
    }
    else if(n2>n1 && n2>n3) {
        cout<<"Maximum number is "<<n2<<endl;
    }
    else if(n3>n1 && n3>n2) {
        cout<<"Maximum number is "<<n3<<endl;
    }
}
int main() {
    int num1,num2,num3;
    cout<<"Enter numbers: ";
    cin>>num1>>num2>>num3;
    minimum(num1,num2,num3);
    maximum(num1,num2,num3);
}