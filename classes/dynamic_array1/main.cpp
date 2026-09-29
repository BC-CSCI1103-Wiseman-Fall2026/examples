#include <iostream>
#include <stdexcept>
#include "dynamic_array.hpp"
using namespace std;

int main() {
    dynamic_array a;
    a.append(0);
    a.append(1);
    a.append(2);
    a.append(3);
    a.append(4);
    cout << "a: " << a << endl;

    dynamic_array b(a);
    cout << "b: " << b << endl;

    a.remove_value(0);
    a.remove_value(1);
    a.remove_value(2);

    cout << "a: " << a << endl;
    cout << "b: " << b << endl;

    dynamic_array c = a;
    cout << "c: " << c << endl;
    c = b;
    cout << "c: " << c << endl;
    return 0;
}

