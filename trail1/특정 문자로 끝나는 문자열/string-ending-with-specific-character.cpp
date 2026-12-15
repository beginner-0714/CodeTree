#include <iostream>
using namespace std;

int main() {
    // Please write your code here.
    char ch;
    bool isTrue = false;
    string arr[10] = {};
    for(int i=0;i<10;i++){
        cin >> arr[i];
    }
    cin >> ch;

    for(int i=0;i<10;i++){
        if(arr[i][arr[i].length()-1] == ch){
            cout << arr[i] << endl;
            isTrue = true;
        }
    }
    if(isTrue == false){
        cout << "None";
    }
    return 0;
}