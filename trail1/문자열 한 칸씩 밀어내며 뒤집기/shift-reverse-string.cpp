#include <iostream>

using namespace std;

string input_str;
int q;

int main() {
    cin >> input_str >> q;

    for (int i = 0; i < q; i++) {
        int query_type;
        cin >> query_type;

        if(query_type == 1){
            input_str = input_str.substr(1,input_str.length()-1) + input_str.substr(0,1);
            cout << input_str << endl;
        }
        else if(query_type == 2){
            input_str = input_str.substr(input_str.length()-1,1) + input_str.substr(0,input_str.length()-1);
            cout << input_str << endl;
        }
        else if(query_type == 3){
            string s;
            for(int i=input_str.length()-1;i>=0;i--){
                s += input_str[i];
            }
            input_str = s;
            cout << input_str << endl;
        }
    }

    // Please write your code here.

    return 0;
}
