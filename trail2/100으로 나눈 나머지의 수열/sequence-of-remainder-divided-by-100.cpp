#include <iostream>

using namespace std;

int N;

int percent100(int n){
    if(n == 1){
        return 2;
    }
    else if(n == 2){
        return 4;
    }
    else{
        return (percent100(n-1)*percent100(n-2))%100;
    }
}
int main() {
    cin >> N;

    // Please write your code here.
    cout << percent100(N);

    return 0;
}