#include <iostream>

using namespace std;

int N;

int hap(int n){
    if(n == 1){
        return 1;
    }
    return hap(n-1) + n;
}
int main() {
    cin >> N;

    // Please write your code here.
    cout << hap(N);

    return 0;
}