#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int n,m,x,y;
    int arr[9][9] = {};
    cin >> n >> m;
    for(int i=0;i<m;i++){
        cin >> x >> y;
        arr[x-1][y-1] = i+1;
    }

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout << arr[i][j] << ' ';
        }
        cout << endl;
    }
    return 0;
}