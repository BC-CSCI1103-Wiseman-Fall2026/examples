#include <iostream> 
using namespace std;

class tracker {
private:
    int index;

public:
    tracker() {
        index = -1;
    }

    int i() {
        return index;
    }

    int *f(int *arr, int size, int val) {
        for (index++; index < size; index++) {
            if (arr[index] == val) {
                return &arr[index];
            }
        }
        return NULL;
    }
};

int main() {
    int vals[] = {1, 2, 5, 8, 2, 1, 6, 2, 3, 1};
    int n = 10;
    tracker t;

    int *res = t.f(vals, n, 1);
    while (res != NULL) {
        cout << *res << "," << t.i() << endl;
        res = t.f(vals, n, 1);
    }

    return 0;
}

