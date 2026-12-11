#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int n,m;
    int x[81] = {},y[81] = {},cnt[9][9] = {};
    cin >> n >> m;
    for(int i=0;i<m;i++){
        cin >> x[i] >> y[i];
        cnt[x[i]-1][y[i]-1] = 1;
    }

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout << cnt[i][j] << ' ';
        }
        cout << endl;
    }
    return 0;
}