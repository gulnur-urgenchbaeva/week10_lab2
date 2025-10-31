#include <iostream>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
void count(string s) {
    int countVowels = 0;
    int countConsonants = 0;

    for (int i = 0; i < s.length(); i++) {
        if (s[i] !=  ' ') {
            if (s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u') {
                countVowels++;
            }
            else {
                countConsonants++;
            }
        }

    }
    cout << "Vowels: " << countVowels << endl;
    cout << "Consonants: " << countConsonants << endl;
}
int main() {
    string s;
    cout << "Enter a string: ";
    getline(cin, s);
    count(s);
    cout << endl;
    return 0;
}