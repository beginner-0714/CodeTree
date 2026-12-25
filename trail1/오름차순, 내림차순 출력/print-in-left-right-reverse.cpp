#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int n;
    cin >> n;
    for(int i=1;i<=n;i++){
        if(i%2 == 1){
            for(int j=1;j<=n;j++){
                cout << j;
            }
        }
        else{
            for(int k=n;k>=1;k--){
                cout << k;
            }
        }
        cout << endl;
    }
    return 0;
}