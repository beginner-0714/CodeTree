#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int n,cnt = 1;
    cin >> n;
    for(int i=0;i<n;i++){
        if(i%2 == 0){
            for(int j=0;j<n;j++){
                cout << cnt << ' ';
                cnt++;
            }
        }
        else{
            for(int j=n;j>=1;j--){
                cout << cnt+j-(n-j)-1 << ' ';
                cnt++;
            }
        }
        cout << endl;
    }
    return 0;
}