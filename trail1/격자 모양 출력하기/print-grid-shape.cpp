#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int n,m,x,y;
    int arr[10][10] = {};

    cin >> n >> m;
    for(int i=0;i<m;i++){
        cin >> x >> y;
        arr[x-1][y-1] = x*y;
    }

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout << arr[i][j] << ' ';
        }
        cout << endl;
    }
    return 0;
}