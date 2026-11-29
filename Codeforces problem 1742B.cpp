#include <iostream>
using namespace std;

int main(){
    int tests=0;
    cin >> tests;

    int results[tests];
    for(int i=0; i<tests; i++){
        int amount=0;
        cin >> amount;
        int numbers[amount];
        for(int j=0; j<amount; j++){
            cin >> numbers[j];
        }
        for(int j=0; j<amount; j++){
            for(int z=0; z<amount; z++){
                if(j==z){
                }
                else if(numbers[j]==numbers[z]){
                    results[i]=0;
                    break;
                    j=amount;
                }
                else if(numbers[j]<numbers[z]){
                    int x=numbers[j];
                    numbers[j]=numbers[z];
                    numbers[z]=x;
                }
            }
        }
    }

    for(int i=0; i<tests; i++){
        if(results[i]==0){
            cout << "NO" << endl;
        }
        else{
            cout << "YES" << endl;
        }
    }
    return 0;
}
