#include <iostream>
using namespace std;

int main(){
    int n=0, k=0;
    cin >> n >> k;

    int players[n], control=0;
    for(int i=0; i<n; i++){
        cin >> players[i];
    }

    for(int i=0; i<n; i++){
        if(players[i]>=players[k-1]){
            if(players[i]==0){
            }
            else{
            control++;
            }
        }
    }
    cout << control;
    return 0;
}
