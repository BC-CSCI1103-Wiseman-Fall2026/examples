#include <iostream>
#include <stdexcept>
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
        list.insert_after(n, 4);
        list.insert_after(n, 5);
    } else {
        cout << "2 is not in the list!" << endl;
        return 0;
    }

    cout << list << endl;

    list.insert_at(0, 6);
    list.insert_at(3, 7);
    list.insert_at(list.len(), 8);

    cout << list << endl;

    try {
        list.insert_at(10, 0);
    } catch (invalid_argument& e) {
        cout << e.what() << endl;
    }
    return 0;
}
