#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    string str;
    cin >> str;
    bool isFinish = true;

    while(isFinish){
        int n;
        cin >> n;
        if(n >= str.length()){
            str.erase(str.length()-1,1);
        }
        else{
            str.erase(n,1);
        }
        cout << str << endl;
        if(str.length() == 1){
            isFinish = false;
        }
    }
    return 0;
}