#include <iostream>

using namespace std;

int a, b, c;

int hap(int x){
    if(x<10){
        return x;
    }
    return hap(x/10)+(x%10);
}

int main() {
    cin >> a >> b >> c;

    // Please write your code here.
    cout << hap(a*b*c);

    return 0;
}