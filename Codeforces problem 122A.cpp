#include <iostream>
#include <cmath>
#include <string.h>
using namespace std;

int main(){
    int input, control=0;
    cin >> input;

    char input2[5];
    for(int i=1; i<=1000; i++){
        control=0;
        if(input%i==0){
            itoa(i, input2, 10);
            for(int j=0; j<strlen(input2); j++){
                if(input2[j]=='7' || input2[j]=='4'){
                    control++;
                }
            }
            if(control==(strlen(input2))){
                cout << "YES";
                return 0;
            }
        }
    }
    cout << "NO";
    return 0;
}
