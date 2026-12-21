#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    string str;

    cin >> str;
    cout << str << endl;
    for(int i=0;i<str.length();i++){
        str = str.substr(str.length()-1,1) + str.substr(0,str.length()-1);
        cout << str << endl;
    }
    return 0;
}