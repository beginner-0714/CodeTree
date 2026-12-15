#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int cnt = 0;
    string arr[10] = {};
    for(int i=0;i<10;i++){
        cin >> arr[i];
        cnt += arr[i].length();
    }
    cout << cnt;
    return 0;
}