#include <iostream>
#include "linked_list.hpp"
using namespace std;

int main() {
    linked_list list;
    list.insert_at_front(1);
    cout << list << endl;

    list.insert_at_front(2);
    list.insert_at_front(3);
    cout << list << endl;

    node *n = list.find(2);
    if (n != NULL) {
        cout << "2 is in the list!" << endl;
    } else {
        cout << "2 is not in the list!" << endl;
    }
    
    int x = 4;
    if (list.find(x)) {
        cout << x << " is in the list!" << endl;
    } else {
        cout << x << " is not in the list!" << endl;
    }

    return 0;
}
