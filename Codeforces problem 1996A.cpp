#include <iostream>

using namespace std;

int main(){
    int tests =0;
    cin >> tests;
    int results[tests];
    for(int i=0; i<tests; i++){
        int number, total=0, animals=0;
        cin >> number;
        for(int j=1; j>0; j++){
            if((total+4)<=number){
                total=total+4;
                animals++;
            }
            else if((total+2)<=number){
                total=total+2;
                animals++;
            }
            else{
                results[i]=animals;
                break;
            }
        }
    }

    for(int i=0; i<tests; i++){
        cout << results[i] << endl;
    }
    return 0;
}
