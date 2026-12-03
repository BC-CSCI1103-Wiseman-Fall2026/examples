#include <iostream>
#include <stdexcept>
#include "dynamic_array.hpp"
using namespace std;

bool find(dynamic_array& a, dynamic_array& b, dynamic_array& c) {
    for (int i = 0; i < a.size(); i++) {
        for (int j = 0; j < b.size(); j++) {
            for (int k = 0; k < c.size(); k++) {
                if (a.at(i) == b.at(j) and b.at(j) == c.at(k)) {
                    return true;
                }
            }
        }
    }
    return false;
}

int main() {
    dynamic_array a(4);
    a.append(1);
    a.append(2);
    a.append(3);
    a.append(4);
    dynamic_array b(4);
    b.append(2);
    b.append(4);
    b.append(8);
    b.append(16);
    dynamic_array c(4);
    c.append(4);
    c.append(16);
    c.append(64);
    c.append(256);

    cout << find(a, b, c) << endl;

    return 0;
}

