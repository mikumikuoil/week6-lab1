#include <iostream>
#include <string>
using namespace std;
int cubeOfDigits(int number) {
    string s = to_string(number);
    int total=0;
    for (int i=0; i <=s.length()-1; i++) {
        total=total+pow(s[i]-'0',3);
    }
    return total;
}
void isArmstrong(int sum, int number) {
    sum=cubeOfDigits(number);
    if (sum==number) {
        cout<<"Number is an Armstrong integer"<<endl;
    }
    else {
        cout<<"Number is not an Armstrong integer"<<endl;
    }
}
int main() {
    int n;
    cout<<"Enter a number: ";
    cin>>n;
    int s=cubeOfDigits(n);
    isArmstrong(s,n);
}