#include <iostream>
#include <string>
using namespace std;
void displayEven(int number) {
    string s = to_string(number);
    for (int i=0; i <=s.length()-1; i++) {
        if (s[i]%2==0) {
            cout<<" "<<s[i];
        }
    }
}
int main() {
    int number;
    cout<<"Enter a number: ";
    cin>>number;
    displayEven(number);
}
