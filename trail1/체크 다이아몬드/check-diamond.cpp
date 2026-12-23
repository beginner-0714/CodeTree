#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int n;
    cin >> n;

    for(int i=0;i<n;i++){
        for(int x=n-1-i;x>0;x--){
            cout << ' ';
        }
        for(int j=0;j<i+1;j++){
            cout << '*' << ' ';
        }
        cout << endl;
    }

    for(int i=0;i<n-1;i++){
        for(int x=0;x<i+1;x++){
            cout << ' ';
        }
        for(int j=n-i-1;j>0;j--){
            cout << '*' << ' ';
        }
        cout << endl;
    }
    return 0;
}