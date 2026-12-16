#include <iostream>
using namespace std;

int main() { // length()는 음수를 표현못함
    // Please write your code here.
    string str;
    int cnt;
    cin >> str >> cnt;

    for(int i=str.length()-1;i>=(int)str.length()-cnt;i--){
        if(i < 0){
            break;
        }
        cout << str[i];
    }
    return 0;
}