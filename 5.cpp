#include <iostream>
using namespace std;

int main() {
    int a, temp =0;

    cout << "Enter a number: ";
    cin >> a;
    if (a == 0) {
        temp = 1;
    } else {
        while (a > 0) {
            a = a / 10;   
            temp ++;     
        }
    }

    cout << "Number of digits : " << temp << endl;

    return 0;
}
