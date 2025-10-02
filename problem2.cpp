#include <iostream>
using namespace std;
float acc(float v1,float v2,float t) {
    float vdif;
    vdif = v2 - v1;
    return vdif/t;
}
int main() {
    cout<<"Enter v1 and v2:";
    float vel1,vel2;
    cin>>vel1>>vel2;
    cout<<"Enter t: ";
    float ti;
    cin>>ti;
    cout<<acc(vel1,vel2,ti);
}
