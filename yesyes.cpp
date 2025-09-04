#include<bits/stdc++.h>
using namespace std;

bool compareString(string &str1) {
    string komper = "yes";
    if(str1.length() != 3) return false;
    for(int i = 0; i < str1.length(); ++i) {
        if(tolower(str1[i]) != komper[i]) return false;
    }

    return true;
}

int main() {

    unsigned short t;
    string str1;

    cin >> t;

    while(t--) {
        cin >> str1;

        if(compareString(str1)) cout << "YES\n";
        else cout << "NO\n";
    }

    return 0;
}
