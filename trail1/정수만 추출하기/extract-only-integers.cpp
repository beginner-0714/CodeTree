#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    string a,b;
    string an = "",bn = "";
    bool isTrue = false;
    int sum = 0;
    cin >> a >> b;
    for(int i=0;i<a.length();i++){
        if(isdigit(a[i])){
            an += a[i];
        }
        else if(an != ""){
            sum += stoi(an);
            an = "";
            isTrue = true;
        }
    }
    if(isTrue == false){
        sum += stoi(a);
    }

    isTrue = false;
    for(int i=0;i<b.length();i++){
        if(isdigit(b[i])){
            bn += b[i];
        }
        else if(bn != ""){
            sum += stoi(bn);
            bn = "";
            isTrue = true;
        }
    }
    if(isTrue == false){
        sum += stoi(b);
    }
    cout << sum;
    return 0;
}