#include <iostream>
using namespace std;

int main() {
    int n = 9;
    for (int i = 1; i <= n; i++) {
        for (int s = i; s < n; s++)
            cout << " ";
        int num = i;
        for (int j = 1; j <= i; j++) {
            cout << num++ << " ";
        }
        num -= 7;
        for (int j = 1; j < i; j++) {
            cout << num-- << " ";
        }
        cout << endl;
    }
    return 0;
}
