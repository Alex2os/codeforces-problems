#include <iostream>
using namespace std;

int main(){
    int amount;
    cin >> amount;

    float total[amount], sum=0;
    for(int i=0; i<amount; i++){
        cin >> total[i];
        sum=sum+total[i];
    }
    cout << sum/amount;
    return 0;
}
