#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int s,n,sum = 0;
    cin >> n;

    for(int i=0;i<n;i++){
        cin >> s;
        sum += s;
    }
    
    string str = to_string(sum);
    str = str.substr(1,str.length()-1) + str.substr(0,1);
    cout << str;
    return 0;
}