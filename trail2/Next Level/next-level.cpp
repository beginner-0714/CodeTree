#include <iostream>
#include <string>

using namespace std;

string user2_id;
int user2_level;

class NextLevel{
    public:
    string id;
    int level;

    NextLevel(string id = "codetree",int level = 10){
        this->id = id;
        this-> level = level;
    }
};

int main() {
    cin >> user2_id >> user2_level;

    // Please write your code here.
    NextLevel n = NextLevel();
    cout << "user " << n.id << " lv " << n.level << endl;

    NextLevel n2 = NextLevel(user2_id,user2_level);
    cout << "user " << n2.id << " lv " << n2.level;

    return 0;
}