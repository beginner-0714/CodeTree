#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int n,s = 65;
    cin >> n;
    for(int i=1;i<=n;i++){
        for(int j=0;j<i;j++){
            cout << (char)s;
            s++;
            if(s > 'Z'){
                s = 65;
            }
        }
        cout << endl;
    }
    return 0;
}