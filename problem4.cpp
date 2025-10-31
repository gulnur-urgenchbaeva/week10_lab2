#include <iostream>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    string s;
    cout << "Enter a string: ";
    cin >> s;

    int size = s.length();
    string r = s;
    for (int i = 1; i < size/2; i++) {
        char temp = r[i];
        r[i] = r[size - i -1];
        r[size-i-1] = temp;
    }
    if (s == r) {
        cout << "true" << endl;
    }
    else {
        cout << "false" << endl;
    }

    return 0;
}