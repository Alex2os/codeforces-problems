#include <iostream>
using namespace std;

int main(){
    int tests=0;
    cin >> tests;

    int control=0, results[tests];
    for(int i=0; i<tests; i++){
        int amountnumbers=0;
        control=0;
        cin >> amountnumbers;
        int numbers[amountnumbers];
        for(int j=0; j<amountnumbers; j++){
            cin >> numbers[j];
        }
        for(int j=0; j<amountnumbers; j++){
            control=0;
            for(int z=0; z<amountnumbers; z++){
                    if(j==z){
                    }
                    else if(numbers[j]!=numbers[z]){
                        control++;
                    }

                    if(control==amountnumbers-1){
                        results[i]=j+1;
                        break;
                        z=200;
                        j=200;
                    }
            }
        }
    }

    for(int i=0; i<tests; i++){
            cout << results[i] << endl;
    }
    return 0;
}
