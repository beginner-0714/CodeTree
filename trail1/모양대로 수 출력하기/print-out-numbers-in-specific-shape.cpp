#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int n,cnt = 0;
    cin >> n;
    for(int i=0;i<n;i++){
        for(int k=0;k<i;k++){
            cout << "  ";
        }
        for(int j=n-i;j>=1;j--){
            cout << j << ' ';
        }
        cout << endl;
    }
    return 0;
}