#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int n;
    int arr[10][10] = {};

    cin >> n;
    for(int i=0;i<n;i++){
        int cnt = i+1;
        for(int j=0;j<n;j++){
            arr[i][j] = cnt;
            cnt += n; 
        }
    }

    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout << arr[i][j] << ' ';
        }
        cout << endl;
    }
    return 0;
}