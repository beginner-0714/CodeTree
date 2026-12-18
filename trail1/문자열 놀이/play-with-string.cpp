#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    string s;
    int q,n;
    int a,b;
    char x,y;

    cin >> s >> q;
    for(int i=0;i<q;i++){
        cin >> n;
        if(n == 1){
            cin >> a >> b;
            int tmp = s[a-1];
            s[a-1] = s[b-1];
            s[b-1] = tmp;
            cout << s << endl;
        }
        else{
            cin >> x >> y;
            for(int j=0;j<s.length();j++){
                if(s[j] == x){
                    s[j] = y;
                }
            }
            cout << s << endl;
        }
    }
    return 0;
}