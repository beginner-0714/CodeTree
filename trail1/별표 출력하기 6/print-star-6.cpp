#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int n;
    cin >> n;

    for(int i=0;i<n;i++){
        for(int x=0;x<i;x++){
            cout << "  ";
        }
        for(int j=0;j<(2*n) - (2*i) - 1;j++){
            cout << '*' << ' ';
        }
        cout << endl;
    }
    for(int i=0;i<n-1;i++){
        for(int x=0;x<n-i-2;x++){
            cout << "  ";
        }
        for(int j=0;j<3+(2*i);j++){
            cout << '*' << ' ';
        }
        cout << endl;
    }
    return 0;
}