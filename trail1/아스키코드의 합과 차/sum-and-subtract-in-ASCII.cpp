#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    char a1,a2;
    cin >> a1 >> a2;

    cout << (int)a1+a2 << ' ' << (int)(a1>a2 ? a1-a2:a2-a1);
    return 0;
}