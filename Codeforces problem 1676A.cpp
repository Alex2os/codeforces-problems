#include <iostream>
#include <string.h>
#include <string>
using namespace std;

int main(){
    int tests;
    cin >> tests;

    char number[7];
    int total1=0, total2=0, convert=0, results[tests];
    for(int i=0; i<tests; i++){
        total1=0; total2=0;
        cin >> number;
        for(int j=0; j<6; j++){
            if(j<=2){
                convert=stoi(string(1, number[j]));
                total1=total1+convert;
            }
            else{
                convert=stoi(string(1, number[j]));
                total2=total2+convert;
            }
        }
        if(total1==total2){
            results[i]=1;
        }
        else{
            results[i]=0;
        }
    }

    for(int i=0; i<tests; i++){
        if(results[i]==1){
            cout << "YES" << endl;
        }
        else{
            cout << "NO" << endl;
        }
    }
    return 0;
}
