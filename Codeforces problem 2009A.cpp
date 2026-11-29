#include <iostream>
using namespace std;
int main(){
    int a, b;
    int tests;
    cin >> tests;

    int results[tests];
    for(int i=0; i<tests; i++){
        int value=0;
        cin >> a >> b;
        for(int j=10; j>0; j--){
            if(j==10){
                value=(j-a) + (b - j);
                results[i]=value;
                j--;
            }
            if((j-a) + (b - j) < value){
                cout << value << endl;
                results[i]=value;
            }
            value=(i-a) + (b-i);
        }
    }

    for(int i=0; i<tests; i++){
        cout << results[i] << endl;
    }
    return 0;
}
