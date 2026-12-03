#include <iostream>
#include <string>
#include <vector>

using namespace std;

int main() {
    vector<string> v;
    v.push_back("bees");
    v.push_back("are");
    v.push_back("on");
    v.push_back("the");
    v.push_back("what");
    v.push_back("now");

    vector<string>::iterator it; // ugh
    for (it = v.begin(); it != v.end(); ++it) {
        cout << *it << " ";
    }
    cout << endl;

    // can use the c++ auto keyword to help here:
    for (auto it2 = v.begin(); it2 != v.end(); ++it2) {
        cout << *it2 << " ";
    }
    cout << endl;

    // if you are looping over the entire container anyway,
    // you can use the newer for-each style loop also:
    for (string& s : v) {
        cout << s << " ";
    }
    cout << endl;

    return 0;
}
