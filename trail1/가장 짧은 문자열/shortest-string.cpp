#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    string x,y,z;
    cin >> x >> y >> z;
    
    string max = x.length()>y.length()?(x.length()>z.length()?x:z):(y.length()>z.length()?y:z);
    string min = x.length()<y.length()?(x.length()<z.length()?x:z):(y.length()<z.length()?y:z);

    cout << max.length()-min.length();
    return 0;
}