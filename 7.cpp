#include <iostream>
using namespace std;

int main() {
    int a, o, rev = 0, temp;

    cout << "Enter a number: ";
    cin >> a;

    o = a; 

    while (a > 0) {
        temp = a % 10;         
        rev = rev * 10 + temp;  
        a = a / 10;              
    }

    if (o == rev)
        cout << o << " is a Palindrome number." << endl;
    else
        cout << o << " is NOT a Palindrome number." << endl;

    return 0;
}
