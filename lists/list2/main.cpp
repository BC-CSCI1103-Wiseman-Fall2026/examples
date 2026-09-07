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
    return 0;
}
