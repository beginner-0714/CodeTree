#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    string str;
    cin >> str;
    str[str.length()-2] = 'a';
    str[1] = 'a';

    cout << str;
    return 0;
}