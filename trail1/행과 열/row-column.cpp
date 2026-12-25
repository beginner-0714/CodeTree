#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int row,column;
    cin >> column >> row;

    for(int i=1;i<=column;i++){
        for(int j=1;j<=row;j++){
            cout << i*j << ' ';
        }
        cout << endl;
    }
    return 0;
}