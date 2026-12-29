#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int n,a,b,sum;
    cin >> n;
    for(int i=0;i<n;i++){
        sum = 1;
        cin >> a >> b;
        for(int j=a;j<=b;j++){
            sum *= j;
        }
        cout << sum << endl;
    }
    return 0;
}