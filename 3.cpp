#include <iostream>
using namespace std;

int main() {
    int choice;
    float a, b;

    do {
        cout << "\n Calculator Menu \n";
        cout << "1. Addition\n";
        cout << "2. Subtraction\n";
        cout << "3. Multiplication\n";
        cout << "4. Division\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        cout << "Enter two numbers: ";
            cin >> a >>b ;

        if (choice < 1 && choice > 5) {
            cout << "invalid choice ";
            
             
        }
        else{
        switch (choice) {
            case 1: cout << "Result = " << a + b << endl; break;
            case 2: cout << "Result = " << a - b << endl; break;
            case 3: cout << "Result = " << a * b << endl; break;
            case 4:
                if (b != 0)
                    cout << "Result = " << a / b << endl;
                else
                    cout << "Error! Division by zero." << endl;
                break;
            case 5: cout << "Exiting..."; break;
            default: cout << "Invalid choice!"; break;
        }
    }
    } while (choice != 5);

    return 0;
}
