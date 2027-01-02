#include <iostream>
using namespace std;

int main() {
    int x;
    cin >> x;

    int result = int(x/5) + int((x%5)/4) + int(((x%5)%4)/3) + int((((x%5)%4)%3)/2) + int(((((x%5)%4)%3)%2)/1);
    cout << result << endl;
    return 0;
}
