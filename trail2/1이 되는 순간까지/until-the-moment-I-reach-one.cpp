#include <iostream>

using namespace std;

int N;
int cnt = 0;

int for1(int n){
    if(n == 1){
        return cnt;
    }
    if(n%2 == 0){
        cnt++;
        return for1(n/2);
    }
    else{
        cnt++;
        return for1(n/3);
    }
}
int main() {
    cin >> N;

    // Please write your code here.
    cout << for1(N);

    return 0;
}