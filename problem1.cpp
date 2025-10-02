#include <iostream>
using namespace std;
int product(int n1, int n2) {
    return n1 * n2;
}
int main() {
    int num1, num2;
    cout<<"Enter two numbers: ";
    cin >> num1 >> num2;
    cout<<product(num1, num2)<<endl;
}