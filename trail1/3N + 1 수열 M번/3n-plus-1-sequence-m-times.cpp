#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int n,s;
    cin >> n;

    for(int i=0;i<n;i++){
        int cnt = 0;
        cin >> s;
        while(s !=1){
            if(s%2 == 0){
                s /= 2;
                cnt++;
            }
            else{
                s = s*3 + 1;
                cnt++;
            }
        }
        cout << cnt << endl;
    }
    return 0;
}