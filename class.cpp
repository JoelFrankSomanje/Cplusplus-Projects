#include <iostream>
using namespace std;

class BankAccount {
    public:
        void sayHI() {
            cout << "Hello, welcome to the National Bank of Malawi!" << endl;
        }
};

int main() {
    BankAccount account1;
    account1.sayHI(); 
    return 0;    
}    