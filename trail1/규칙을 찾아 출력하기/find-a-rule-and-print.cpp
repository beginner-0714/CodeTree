#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int n,cnt = 1;
    cin >> n;

    for(int i=0;i<n;i++){
       if(i == 0){
        for(int j=0;j<n;j++){
            cout << "* ";
        }
       }
       else{
        for(int k=0;k<n;k++){
            if(k<cnt || k == n-1){
                cout << "* ";
            }
            else{
                cout << "  ";
            }
        }
        cnt++;
       }
       cout << endl;
    }
    return 0;
}