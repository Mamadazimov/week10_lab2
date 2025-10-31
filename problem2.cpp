#include <iostream>
using namespace std;
void printreverse(string s) {
    for (int i = 0; i < s.length(); i++) {
        cout << s[s.length()-i-1];

    }
}
int main() {
    string s;
    cin >> s;
    printreverse(s);
}