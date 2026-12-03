#include <iostream>

using namespace std;

int n;
int cnt = 0;

int n31(int n){
    if(n == 1){
        return cnt;
    }
    if(n%2==0){
        cnt++;
        return n31(n/2);
    }
    else{
        cnt++;
        return n31(n*3+1);
    }
}
int main() {
    cin >> n;

    // Please write your code here.
    cout << n31(n);

    return 0;
}