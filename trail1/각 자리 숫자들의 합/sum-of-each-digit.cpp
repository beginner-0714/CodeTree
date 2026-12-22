#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int n,sum = 0;
    string s;
    cin >> n;
    s = to_string(n);

    for(int i=0;i<s.length();i++){
        sum += s[i] - '0';
    }
    cout << sum;
    return 0;
}