#include <iostream>
#include <string>

using namespace std;

class CodeName007 {
public:
    string secretcode;
    char place;
    int time;

    CodeName007(string secretcode, char place, int time) {
        this->secretcode = secretcode;
        this->place = place;
        this->time = time;
    }
};

int main() {
    string secret_code;
    char meeting_point;
    int time;

    cin >> secret_code >> meeting_point >> time;

    // Please write your code here.
    CodeName007 cn7 = CodeName007(secret_code, meeting_point, time);

    cout << "secret code : " << cn7.secretcode << endl;
    cout << "meeting point : " << cn7.place << endl;
    cout << "time : " << cn7.time;
    return 0;
}