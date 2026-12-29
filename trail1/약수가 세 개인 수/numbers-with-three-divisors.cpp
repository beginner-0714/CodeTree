#include <iostream>

using namespace std;

int st, ed;

int main() {
    cin >> st >> ed;

    // Please write your code here.
    int cnt,s = 0;
    for(int i=st;i<=ed;i++){
        cnt = 0;
        for(int j=1;j<=i;j++){
            if(i%j == 0){
                cnt++;
            }
        }
        if(cnt == 3){
            s++;
        }
    }
    cout << s;

    return 0;
}
