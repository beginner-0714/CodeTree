#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int n;
    int arr[15][15] = {{1},{1,1}};
    cin >> n;

    for(int i = 0;i<n;i++){
        for(int j=0;j<=i;j++){
            if(i>1){
                arr[i][j] = arr[i-1][j-1] + arr[i-1][j];
            }
            cout << arr[i][j] << ' ';
        }
        cout << endl;
    }
    return 0;
}