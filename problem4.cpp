#include <iostream>
using namespace std;
bool palindrome(string s) {
    for (int i=0; i<s.length(); i++) {
        while (i<s.length()-1 && s[i]!=s[s.length()-1-i]) {
            if (s[i]==s[s.length()-1-i]) {
                return true;
            }
            else {
                return false;
            }
        }
    }
}
int main() {
    string s;

    cin>>s;
    cout << palindrome(s) << endl;
    return 0;
}