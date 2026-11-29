#include <iostream>
using namespace std;

int main(){
    int tests;
    cin >> tests;

    int numbers[3];
    int results[tests];
    int controltrue=0, breakj=0;
    for(int i=0; i<tests; i++){
        cin >> numbers[0] >> numbers[1] >> numbers[2];
        for(int j=0; j<3; j++){
            for(int z=0; z<3; z++){
                if(j==z){ // you can apply this solution to the perfect year, so we don't try with the same digit at a time.
                }
                else if(numbers[j]+numbers[z]>=10){
                    controltrue++;
                    breakj=1;
                    break;
                }
            }
            if(breakj==1){
                breakj=0;
                break;
                }
        }
        if(controltrue==1){
            results[i]=1;
        }
        else{
            results[i]=0;
        }
        controltrue=0;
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
