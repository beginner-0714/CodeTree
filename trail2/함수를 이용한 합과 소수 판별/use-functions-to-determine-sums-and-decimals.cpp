#include <iostream>

using namespace std;

int a, b;

int Sosoo(int x,int y){
    int s = 0;
    int arr[100] = {};
    for(int i=x;i<=y;i++){
        int cnt = 0;
        for(int j=1;j<=i;j++){
            if(i%j == 0){
                cnt++;
            }
        }
        if(cnt == 2){
            arr[s] = i;
            s++;
        }
    }

    int fin = 0;
    for(int k=0;k<=s;k++){
        if((arr[k] > 10 && ((arr[k]%10) + (arr[k]/10))%2 == 0) || arr[k] == 2){
            fin++;
        }
    }
    return fin;
}
int main() {
    cin >> a >> b;

    // Please write your code here.
    cout << Sosoo(a,b);

    return 0;
}