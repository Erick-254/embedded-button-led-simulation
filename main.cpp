#include <iostream>
using namespace std;

int main() {
    int button;

    cout << "Press 1 to turn ON LED, 0 to turn OFF: ";
    cin >> button;

    if (button == 1) {
        cout << "LED ON\n";
    } else {
        cout << "LED OFF\n";
    }

    return 0;
}
