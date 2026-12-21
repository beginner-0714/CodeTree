#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    string str,q;
    cin >> str >> q;

    for(int i=0;i<(int)q.length();i++){
        if(q[i] == 'L'){
            str = str.substr(1,str.length()-1) + str.substr(0,1);
        }
        else{
            str = str.substr(str.length()-1,1) + str.substr(0,str.length()-1);
        }
    }
    cout << str;
    return 0;
}