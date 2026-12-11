#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int arr[100] = {};
    int n,q,x,y,z;

    cin >> n >> q;
    for(int i=0;i<n;i++){
        cin >> arr[i];
    }
    for(int i=0;i<q;i++){
        cin >> x >> y;
        if(x == 1){
            cout << arr[y-1] << endl;
        }
        else if(x == 2){
            for(int j=0;j<n;j++){
                if(arr[j] == y){
                    cout << j+1 << endl;
                    break;
                }
                else if(j == n-1){
                    cout << 0 << endl;
                    break;
                }
            }
        }
        else if(x == 3){
            cin >> z;
            for(int i=y-1;i<z;i++){
                cout << arr[i] << ' ';
            }
            cout << endl;
        }
    }
    return 0;
}