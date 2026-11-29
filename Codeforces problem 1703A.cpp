#include <iostream>
#include <string.h>
using namespace std;

int main(){
    char input[4];
    int tests=0;

    cin >> tests;

    int results[tests];
    int control=0;

    for(int i=0; i<tests; i++){
        cin >> input;
        for(int j=0; j<3; j++){
            input[j]=toupper(input[j]);
        }
        if(strcmp(input, "YES")==0){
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
