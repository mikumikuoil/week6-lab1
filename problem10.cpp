#include <iostream>
using namespace std;
void printTriangularNumbers(int num) {
    for (int i = 1; i <= num; i++) {
        int triangular = (i * (i + 1)) / 2;
        cout << triangular << "\t";
        if (i % 5 == 0) {
            cout << endl;
        }
    }
}
int main() {
    printTriangularNumbers(75);

}
