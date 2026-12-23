#include <iostream>

using namespace std;

int n;

int main() {
    cin >> n;

    // Please write your code here.
    for(int i=0;i<n;i++){
        for(int x=n-(i+1)-1;x>=0;x--){
            cout << ' ';
        }
        for(int j=0;j<i*2+1;j++){
            cout << '*';
        }
        cout << endl;
    }

    for(int i=0;i<n-1;i++){
        for(int x=0;x<i+1;x++){
            cout << ' ';
        }
        for(int j=0;j<(2*n) - (2*i) -3;j++){
            cout << '*';
        }
        cout << endl;
    }

    return 0;
}
