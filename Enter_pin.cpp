#include <iostream>
using namespace std;
int main() {
    int tries = 0;
    int pin = 0;

    cout << "WELCOME TO THE NATIONAL BANK OF MALAWI" << endl;
    cout << "Enter your pin: ";
    cin >> pin;

    // incrementing the number of tries to be used by the user
    tries++;
    
    // using the while-loop for checking the condition
    while (pin != 1234 && tries < 4) {
        cout << "Enter your pin again: ";
        cin >> pin;
        tries++;
    }
    if (pin == 1234) {
        cout << "PIN ACCEPTED !" << endl;
        cout << "You now have access to your account" << endl;
    }

    return 0;
}