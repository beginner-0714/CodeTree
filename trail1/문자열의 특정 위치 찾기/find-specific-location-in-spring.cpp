#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    string str;
    char ch;
    bool isTrue = false;
    cin >> str >> ch;

    for(int i=0;i<str.length();i++){
        if(str[i] == ch){
            cout << i;
            isTrue = true;
            break;
        }
    }
    if(isTrue == false){
        cout << "No";
    }
    return 0;
}