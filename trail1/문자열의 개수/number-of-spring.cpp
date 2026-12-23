#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    string str;
    string s[200] = {};
    int cnt = 0,n = 0;
    while(1){
        cin >> str;
        if(str == "0"){
            cout << cnt << endl;
            break;
        }
        if(cnt%2 == 0){
            s[n] = str;
            n++;
        }
        cnt++;
    }
    for(int i=0;i<n;i++){
        cout << s[i] << endl;
    }
    return 0;
}