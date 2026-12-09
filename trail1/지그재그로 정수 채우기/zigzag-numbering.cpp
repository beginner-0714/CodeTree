#include <iostream>

using namespace std;

int n, m;

int main() {
    cin >> n >> m;
    int cnt = 0,s = 0;
    int arr[100][100] = {};

    // Please write your code here.
    for(int i=0;i<m;i++){ // 4 2
        if(s%2 == 0){
            for(int j=0;j<n;j++){
                arr[j][i] = cnt;
                cnt++;
            }
        }
        else{
            for(int j=n-1;j>=0;j--){
                arr[j][i] = cnt;
                cnt++;
            }
        }
        s++;
    }

    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cout << arr[i][j] << ' ';
        }
        cout << endl;
    }
    return 0;
}
