#include <iostream>
#include <string>
#include <cctype>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    string s;
    cout << "Enter text: ";
    cin >> s;

    int lower = 0;
    int upper = 0;

    for (int i = 0; i < s.length(); i++) {
        if (s[i] >= 'a' && s[i] <= 'z') {
            lower++;
        }
        if (s[i] >= 'A' && s[i] <= 'Z') {
            upper++;
        }
    }

    if (lower>upper or lower == upper) {
        for (int i = 0; i < s.length(); i++) {
            s[i] = tolower(s[i]);
        }
    }
    else {
        for (int i = 0; i < s.length(); i++) {
            s[i] = toupper(s[i]);
        }
    }
    cout << s << endl;
    return 0;
}