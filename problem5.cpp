#include <iostream>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int count(const string& s, char a) {
    int count = 0;
    for (int i = 0; i < s.length(); i++) {
        if (s[i] == a) {
            count++;
        }
    }
    return count;
}
int main() {
    string s;
    char a;

    cout << "Enter a string: ";
    getline(cin, s);

    cout << "Enter a character: ";
    cin >> a;

    cout<< "Character " << a << " appears " << count(s,a) << " times."<< endl;
    return 0;
}