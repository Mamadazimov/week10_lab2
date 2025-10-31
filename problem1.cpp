#include <iostream>
using namespace std;
void search(string& s, char& key) {
    for (int i = 0; i < s.length(); i++) {
        if (s[i] == key) {
            cout << "Found"<<endl;
            return;
        }

    }
    cout<< "not found"<<endl;
}
int main() {
    string s;
    char key;
    getline(cin, s);
    search(s,key);
    return 0;
}
