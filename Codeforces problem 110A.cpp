#include <iostream>
#include <string.h>
using namespace std;

int main(){
    char input[20];
    cin >> input;

    int control=0;
    for(int i=0; i<strlen(input); i++){
        if(input[i]=='4' || input[i]=='7'){
            control++;
        }
    }
    char test[20];
    itoa(control, test, 10);
    for(int i=0; i<strlen(test); i++){
        if(test[i]!='4' && test[i]!='7'){
            cout << "NO";
            return 0;
        }
    }
    cout << "YES";
    return 0;
}
