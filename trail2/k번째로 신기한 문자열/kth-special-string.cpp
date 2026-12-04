#include <iostream>
#include <algorithm>
#include <string>

using namespace std;

int n, k;
string t;
string str[100];
int s = 0;

void isEqual(int n,string t,string str[100]){
    for(int i=0;i<n;i++){
        int cnt = 0;
        for(int j=0;j<t.size();j++){
            if(str[i][j] == t[j]){
                cnt++;
            }
        }
        if(cnt != t.size()){
            s++;
            str[i].clear();
        }
    }
}
int main() {
    cin >> n >> k >> t;

    for (int i = 0; i < n; i++) {
        cin >> str[i];
    }

    // Please write your code here.
    isEqual(n,t,str);
    sort(str,str+n);
    cout << str[s+k-1];

    return 0;
}