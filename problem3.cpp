#include <iostream>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
bool isAnagram(string s, string t) {

    if (s.length() != t.length()) {
        return false;
    }

    int count[26] = {0};
    for (int i = 0; i < 26; i++) {
        count[s[i]-'a']++;
        count[t[i]-'a']--;
    }

    for (int i = 0; i < 26; i++) {
        if (count[i] != 0) {
            return false;
        }
    }
    return true;
}
int main() {
    string text1, text2;
    cout << "Enter text 1: ";
    cin >> text1;
    cout << "Enter text 2: ";
    cin >> text2;

    bool result = isAnagram(text1, text2);
    if (result == true) {
        cout << "true" << endl;
    }
    else {
        cout << "false" << endl;
    }
    return 0;
}