#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int n;
    char ch;
    string arr[20] = {};

    cin >> n;
    for(int i=0;i<n;i++){
        cin >> arr[i];
    }
    cin >> ch;

    int cnt = 0;
    float slen = 0;
    for(int i=0;i<n;i++){
        if(arr[i][0] == ch){
            cnt++;
            slen += arr[i].length();
        }
    }
    cout.precision(2);
    cout << fixed;
    cout << cnt << ' ' << slen/cnt;
    return 0;
}