#include <iostream>
#include <string>

using namespace std;

string product_name;
int product_code;

class Pcode{
    public:
    string name;
    int code;

    Pcode(string name = "codetree",int code = 50){
        this->name = name;
        this->code = code;
    }
};

int main() {
    cin >> product_name >> product_code;

    // Please write your code here.
    Pcode p = Pcode();
    cout << "product " << p.code << " is " << p.name << endl;

    Pcode p2 = Pcode(product_name,product_code);
    cout << "product " << p2.code << " is " << p2.name << endl;

    return 0;
}