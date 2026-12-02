#include <iostream>

using namespace std;

int n;
int arr[100];
int cnt = 0;

int Maximum(int n, int arr[100]){
    if(n == 1){
        return arr[0];
    }

    int max = Maximum(n-1, arr);

    if(arr[n-1] > max){
        return arr[n-1];
    }
    else{
        return max;
    }
}

int main() {
    cin >> n;

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Please write your code here.
    cout << Maximum(n,arr);

    return 0;
}