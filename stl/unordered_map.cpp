#include <iostream>
#include <unordered_map>
#include <string>

using namespace std;

int main() {
    unordered_map<string, int> scores = {{"Carol", 90}, {"Bob", 85}};
    scores["Carol"] = 95;
    scores["Alice"] = 89;
    scores["Deb"] = 82;

    // original way to loop over the map:
    for (auto it = scores.begin(); it != scores.end(); ++it) {
        cout << it->first << ": " << it->second << endl;
    }
    cout << endl;

    // for-each loop style:
    for (auto& pair : scores) {
        cout << pair.first << ": " << pair.second << endl;
    }
    cout << endl;

    // fancy new fangled way
    for (auto& [name, score] : scores) {
        std::cout << name << ": " << score << endl;
    }
    cout << endl;

    return 0;
}

