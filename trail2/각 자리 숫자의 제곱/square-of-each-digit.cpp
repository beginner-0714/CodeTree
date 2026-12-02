#include <iostream>

using namespace std;

int N;

int Multiply(int n){
    if(n <= 0){
        return 0;
    }
    return Multiply(n/10) + (n%10)*(n%10);
}

int main() {
    cin >> N;

    // Please write your code here.
    cout << Multiply(N);

    return 0;
}