#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int n,cnt = 1;
    cin >> n;
    for(int i=0;i<n;i++){
        if(i%2 == 0){
            cout << '*';
        }
        else{
            for(int j=0;j<cnt;j++){
                cout << "* * ";
                if(j == cnt-1){
                    cnt++;
                    break;
                }
            }
        }
        cout << endl;
    }
    return 0;
}