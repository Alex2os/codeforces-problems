#include <iostream>
using namespace std;

int main(){
    int a[2];
    for(int i=0; i<=1; i++){
        cin >> a[i];
    }
    int attempt=2;
    for(int i=1; i>0; i++){
        if((a[0]*a[1])%2==0){
            if((a[0]*a[1])==attempt*i){
                cout << i;
                break;
            }
        }
        else{
            if(attempt*i>a[0]*a[1]){
                cout << i-1;
                break;
            }
        }
    }
    return 0;
}
