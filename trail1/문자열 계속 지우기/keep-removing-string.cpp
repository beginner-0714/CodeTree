#include <iostream>

using namespace std;

string A, B;

int main() {
    cin >> A;
    cin >> B;

    // Please write your code here.
    bool isTrue = true;
    while(isTrue){
        int len = A.length();
        for(int i=0;i<=(int)A.length()-(int)B.length();i++){
            if(A.substr(i,B.length()) == B){
                A.erase(i,B.length());
                isTrue = true;
                break;
            }
        }
        if(len == (int)A.length()){
            isTrue = false;
        }
    }
    cout << A;
    return 0;
}
