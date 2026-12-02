#include <iostream>

using namespace std;

int N;

int hap(int n){
    if(n == 2){
        return 2;
    }
    else if(n == 1){
        return 1;
    }

    return hap(n-2) + n;
}
int main() {
    cin >> N;

    // Please write your code here.
    cout << hap(N);

    return 0;
}