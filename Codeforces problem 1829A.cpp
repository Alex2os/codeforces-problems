#include <iostream>
using namespace std;

int main(){
    int tests=0, control=0;
    cin >> tests;
    char input[11], word[11]={'c','o','d','e','f','o','r','c','e','s'};
    int results[tests];
    for(int i=0; i<tests; i++){
        control=0;
        cin >> input;
        for(int j=0; j<10; j++){
            if(input[j]!=word[j]){
                control++;
            }

        results[i]=control;
        }
    }

    for(int i=0; i<tests; i++){
        cout << results[i] << endl;
    }
}
