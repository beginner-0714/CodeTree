#include <iostream>
#include <string>

using namespace std;

string A;

int main() {
    cin >> A;
    int s = 1;
    string str;

    // Please write your code here.
    for(int i=0;i<A.length();i++){
        if(A[i] == A[i+1]){
            s++;
        }
        else{
            str += A[i] + to_string(s);
            s = 1;
        }
    }

    cout << str.length() << endl << str;

    return 0;
}
