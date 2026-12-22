#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    string s1,s2;
    string s1n,s2n;
    cin >> s1 >> s2;

    for(int i=0;i<s1.length();i++){
        if(isdigit(s1[i])){
            s1n += s1[i];
        }
    }
    for(int i=0;i<s2.length();i++){
        if(isdigit(s2[i])){
            s2n += s2[i];
        }
    }

    cout << stoi(s1n) + stoi(s2n);
    return 0;
}