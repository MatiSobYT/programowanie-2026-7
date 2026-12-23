#include <iostream>
using namespace std;
int main() {
    int n;
    char g = '*', s = ' ', p = '|', b = 'o';
    int licznik = 0;
    cout << "Podaj wysokosc choinki: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            cout << s;
        }
        for (int j = 0; j < 2 * i + 1; j++) {
            licznik++;
            if (licznik % 3 == 0) {
                cout << b;
            } else {
                cout << g;
            }
        }
        cout << endl;
    }
    for (int i = 0; i < n - 1; i++) {
        cout << s;
    }
    cout << p << endl;
    return 0;
}