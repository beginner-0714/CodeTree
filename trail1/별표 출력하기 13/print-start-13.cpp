#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int n,c1 = 1,c2;
    cin >> n;
    c2 = n;

    for(int i=0;i<n*2;i++){
        if(i%2 == 0){
            for(int k=c2;k>0;k--){
                cout << '*' << ' ';
            }
            c2--;
        }
        else{
             for(int j=0;j<c1;j++){
                cout << '*' << ' ';
            }
            c1++;
        }
        cout << endl;
    }
    return 0;
}