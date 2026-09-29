#include <iostream>
#include <stdexcept>
#include <string>
#include "dynamic_array.hpp"
using namespace std;

int main() {
    dynamic_array<int> a;
    a.append(1);
    a.append(2);
    a.append(3);
    cout << a << endl;

    dynamic_array<string> b;
    b.append("a");
    b.append("b");
    b.append("c");
    cout << b << endl;
    return 0;
}

