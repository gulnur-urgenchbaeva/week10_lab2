#include <iostream>
#include <string>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int operation(const string& opt) {
    if (opt == "++x" || opt == "x++") {
        return 1;
    }
    else {
        return -1;
    }
}

int main() {
    int x=0;
    int num_ops;
    string opt;
    cout << "Enter number of operations: ";
    cin >> num_ops;
    cout << "Enter operations: ";;

    for (int i = 0; i < num_ops; i++) {
        cin >> opt;
        x+=operation(opt);
    }
    cout << x << endl;
    return 0;
}