#include <iostream>
#include <string>

using namespace std;

string unlock_code;
char wire_color;
int seconds;

class bomb{
    public:
    string code;
    char color;
    int time;

    bomb(string code,char color,int time){
        this->code = code;
        this->color = color;
        this->time = time;
    }
};

int main() {
    cin >> unlock_code >> wire_color >> seconds;

    // Please write your code here.
    bomb b = bomb(unlock_code,wire_color,seconds);
    cout << "code : " << b.code << endl;
    cout << "color : " << b.color << endl;
    cout << "second : " << b.time;

    return 0;
}