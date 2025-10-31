#include <iostream>
#include <string>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
void reverseString(char s[]) {
    int length = 0;
    while (s[length] != '\0') {
        length++;
    }
    int end = length - 1;
    int start = 0;
    while (start < end) {
        char c = s[start];
        s[start] = s[end];
        s[end] = c;
        start++;
        end--;
    }
    string text=s;
    cout << text << endl;

}
int main() {
    string text;
    cout << "Enter a string: ";
    getline(cin, text);
    char s[100];
    text.copy(s, text.length());
    s[text.length()] = '\0';

    cout << "Original string: " << text << endl;
    cout << "Reversed string: ";
    reverseString(s);
    return 0;
}