#include <iostream> 
using namespace std;

int *get_over(int a[], int n, int bound, int& count) {
    count = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] > bound) {
            count++;
        }
    }

    int *over = new int[count];

    int over_i = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] > bound) {
            over[over_i] = a[i];
            over_i++;
        } 
    }

    return over;
}

int main() {
    int vals[] = {16, 4, 3, 10, 9, 10, 18, 7, 12, 11};
    int n = 10;

    int over_n;
    int *over = get_over(vals, n, 9, over_n);
    // after the function call, over_n == 6 and
    // over = [16, 10, 10, 18, 12, 11]

    cout << ">9: ";
    for (int i = 0; i < over_n; i++) {
        cout << over[i] << " ";
    }
    cout << endl;

    return 0;
}

