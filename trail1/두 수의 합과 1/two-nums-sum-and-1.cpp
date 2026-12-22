#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int a,b,cnt = 0;
    cin >> a >> b;
    string s = to_string(a+b);

    for(int i=0;i<s.length();i++){
        if(s[i] == '1'){
            cnt++;
        }
    }
    cout << cnt;
    return 0;
}