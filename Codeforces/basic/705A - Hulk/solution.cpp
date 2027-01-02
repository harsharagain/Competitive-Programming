#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    for (int i = 0; i < n; i++) {
        if (i % 2 == 0) {
            cout << "I hate";
        } else {
            cout << "I love";
        }

        if (i + 1 != n) {
            cout << " that ";
        } else {
            cout << " it" << endl;
        }
    }

    return 0;
}
