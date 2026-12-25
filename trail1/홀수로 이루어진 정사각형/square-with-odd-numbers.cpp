#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int n;
    int s = 11;
    cin >> n;

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout << 2*j + s << ' ';
        }
        cout << endl;
        s += 2;
    }
    return 0;
}