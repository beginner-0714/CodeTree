#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    string str,target;
    int cnt = 0;
    cin >> str >> target;
    for(int i=0;i<str.length();i++){
        if(str != target){
            str = str.substr(str.length()-1,1) + str.substr(0,str.length()-1);
            cnt++;
        }
    }
    
    if(cnt == (int)str.length() && str != target){
        cout << -1;
    }
    else{
        cout << cnt;
    }

    return 0;
}