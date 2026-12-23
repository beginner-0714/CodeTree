#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    string a,s;
    int n,cnt = 0;
    cin >> n >> a;
    for(int i=0;i<n;i++){
        cin >> s;
        if(s == a){
            cnt++;
        }
    }
    cout << cnt;
    return 0;
}