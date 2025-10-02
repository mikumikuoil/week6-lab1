#include <iostream>
using namespace std;
int Factorial(int n=1) {
    int sum=1;
    for (int i = 1; i <= n; i++) {
        sum=sum*i;
    }
    return sum;
}
int main() {
    int num;
    cout<<"Enter number: ";
    cin>>num;
    cout<<"The factorial of the number is: "<<Factorial(num)<<endl;
}