#include <iostream>
#include <string>

using namespace std;

int main() {
    string pw;
    cout << "Create a password: ";
    cin >> pw;

    int count = 0;
    bool ok = false;

    for (int i = 0; i < pw.length(); i++) {
        if (pw[i] == '7') {
            count++;
        } else {
            if (count == 3) {
                ok = true;
            }
            count = 0;
        }
    }

    if (count == 3) {
        ok = true;
    }

    if (ok) {
        cout << "Good password." << endl;
    } else {
        cout << "Bad password." << endl;
    }

    return 0;
}