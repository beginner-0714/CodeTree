#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int n,cnt = 2;
    cin >> n;

    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cout << cnt << ' ';
            cnt += 2;
            if(cnt > 8){
                cnt = 2;
            }
        }
        cout << endl;
    }
    return 0;
}