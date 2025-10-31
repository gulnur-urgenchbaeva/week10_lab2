#include <iostream>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
void search(string& s, char& key) {
    for (int i = 0; i < s.length(); i++) {
        if (s[i] == key) {
            cout << "Found" << endl;
        }
    }

    cout << "Not found" << endl;
}
int main() {
    string s;
    cout << "Enter a string: ";
    getline(cin, s);

    char key;
    cout << "Enter key: ";
    cin >> key;

    search(s, key);
    cout << endl;
    return 0;
}