#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    int n;
    string str[10] = {};

    cin >> n;
    for(int i=0;i<n;i++){
        cin >> str[i];
        cout << str[i];
    }
    return 0;
}