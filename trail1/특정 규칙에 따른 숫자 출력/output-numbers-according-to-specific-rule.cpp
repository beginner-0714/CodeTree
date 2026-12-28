#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int n,cnt = 1;
    cin >> n;

    for(int i=0;i<n;i++){
        for(int j=0;j<i;j++){
            cout << "  ";
        }
        for(int k=1;k<=n-i;k++){
            cout << cnt << ' ';
            cnt++;
            if(cnt > 9){
                cnt = 1;
            }
        }
        cout << endl;
    }
    return 0;
}