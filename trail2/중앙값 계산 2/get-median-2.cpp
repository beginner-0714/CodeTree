#include <iostream>
#include <algorithm>

using namespace std;

int n;
int arr[100];

void Calculate(int n,int arr[100]){
    int nrr[100] = {0};
    for(int i=0;i<n;i++){
        for(int j=0;j<=i;j++){
            nrr[j] = arr[j];
        }

        sort(nrr,nrr+i+1);
        if((i+1)%2 == 1){
            cout << nrr[((i+1)/2)] << ' ';
        }
    }
}
int main() {
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    // Please write your code here.
    Calculate(n,arr);

    return 0;
}