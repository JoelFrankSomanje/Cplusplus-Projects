#include <iostream>
using namespace std;

class Dog {
    public:
        void Bark() {
            cout << "whoof, whoof, whoof, whoof, whoof" << endl;
            cout << "Hello my Neighbours, am a dog" << endl;
        }
};

int main() {
    Dog bark1; 
    bark1.Bark();
    return 0;
}