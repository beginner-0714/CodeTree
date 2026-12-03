#include <iostream>
using namespace std;

int n;
long long arr[10];


long long GCD(long long a, long long b) {
    if (b == 0) {
        return a;
    }
    return GCD(b, a % b);
}


long long smll(int n, long long arr[]) {
    if (n == 1) {
        return arr[0];
    }

    long long smallest = smll(n - 1, arr);

    return (smallest / GCD(smallest, arr[n - 1])) * arr[n - 1];
}

int main() {
    cin >> n;

    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << smll(n, arr);

    return 0;
}