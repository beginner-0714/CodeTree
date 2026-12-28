#include <iostream>
#include <string>
using namespace std;

int main() {
    // Please write your code here.
    int n, s;
    string str;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> s;
        str += to_string(s);
    }

    for(int i=0;i<str.length();i++){
        cout << str[i];
        if((i+1)%5 == 0){
            cout << endl;
        }
    }
    return 0;
}