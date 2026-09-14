#include <iostream>
#include <string>
using namespace std;

string *mystery(string words[], int n, int *count) {
    if (count == NULL or n == 0) {
        return NULL;
    }

    string *s = &words[0];

    for (int i = 1; i < n; i++) {
        if (words[i].length() == s->length()) {
            (*count)++;
        } else if (words[i].length() > s->length()) {
            *count = 1;
            s = &words[i];
        }
    }

    return s;
}

int main() {
    string a[] = {"abc", "defg", "xyz", "", "a", "hijk"};
    int n = 6;

    int c;
    string *longest = mystery(a, n, &c);
    cout << *longest << "," << c << endl;

    return 0;
}
