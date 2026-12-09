#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int arr[100][100] = {};
    int n,m,cnt=1;

    cin >> n >> m;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            arr[i][j] = cnt;
            cout << arr[i][j] << ' ';
            cnt++;
        }
        cout << endl;
    }
    return 0;
}