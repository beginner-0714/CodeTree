#include <iostream>
using namespace std;

int main() {
    // Please write your code here. .substr(시작인덱스,부분문자열길이)
    string str;
    int eec = 0,ebc = 0;
    cin >> str;

    for(int i=0;i<str.length();i++){
        if(str.substr(i,2) == "ee"){
            eec++;
        }
        else if(str.substr(i,2) == "eb"){
            ebc++;
        }
    }
    cout << eec << ' ' << ebc;
    return 0;
}