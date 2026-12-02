#include <iostream>

using namespace std;

int N;

int factorial(int n){
    if(n == 1){
        return 1;
    }
    return factorial(n-1)*n;
}
int main() {
    cin >> N;

    // Please write your code here.
    cout << factorial(N);

    return 0;
}