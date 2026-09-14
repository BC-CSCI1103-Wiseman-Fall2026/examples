#include <iostream>
using namespace std;

class A {
public:
    virtual void action(int choice) = 0;
};

class B : public A {
public:
    void action(int choice) override {
        if (choice == 1) {
            cout << "Fight" << endl;
        } else if (choice == 2) {
            cout << "Flight" << endl;
        } else {
            throw invalid_argument("bad choice");
        }
    }
};

int main() {
    B option;
    int choice;
    cout << "Enter choice (1 or 2): ";
    cin >> choice;
    try {
        option.action(choice);
    } catch(invalid_argument& e) {
        cout << e.what() << endl;
    }
    return 0;
}
