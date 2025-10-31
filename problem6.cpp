#include <iostream>
using namespace std;
void count(string s) {
    int arr[26]={0};
    for (int i=0; i<26; i++) {
        arr[s[i]-'a']++;
    }
    char lowercase[26];
    for (int i=0; i<26; i++) {
        lowercase[i] = 'a'+i;
    }
    for (int i=0; i<26; i++) {
        if (arr[i]!=0) {
            cout<<lowercase[i]<<": "<<arr[i]<<endl;
        }
    }
}
int main() {
    string s;
    getline(cin, s);

    count(s);
}