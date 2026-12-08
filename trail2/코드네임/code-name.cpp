#include <iostream>

#define MAX_N 5

using namespace std;

class User {
public:
    char code_name;
    int score;

    User(char code_name,int score){
        this->code_name = code_name;
        this->score=  score;
    }
    User() {}
};

User users[MAX_N];

int main() {
    for (int i = 0; i < MAX_N; i++) {
        cin >> users[i].code_name >> users[i].score;
    }

    // Please write your code here.
    int min = users[0].score;
    int cnt = 0;

    for(int i=1;i<MAX_N;i++){
        if(min > users[i].score){
            min = users[i].score;
            cnt = i;
        }
    }

    cout << users[cnt].code_name << ' ' << users[cnt].score;

    return 0;
}
