#include <iostream>
#include <stdexcept>
#include "linked_list.hpp"
using namespace std;

int main() {
    linked_list list;

    list.insert_at(0, 11);
    list.insert_at_front(10);
    list.insert_at(2,12);
    cout << list << endl;

    list.remove(11);
    cout << list << endl;

    list.remove(12);
    cout << list << endl;

    list.remove(10);
    cout << list << endl;

    list.remove(9);
    return 0;
}
