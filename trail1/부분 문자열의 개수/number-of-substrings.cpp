#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    string str,target;
    int cnt = 0;

    cin >> str >> target;
    for(int i=0;i<str.length();i++){
        if(str.substr(i,target.length()) == target){
            cnt++;
        }
    }
    cout << cnt;
    return 0;
}