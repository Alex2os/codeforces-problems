#include <iostream>
#include <string.h>
#include <string>
using namespace std;

int main(){
    char input[101];
    cin >> input;

    int zero=0, one=0, controlz=0, controlo=0;
    int length=strlen(input);
    for(int i=0; i<length; i++){
        if(stoi(string(1, input[i]))==0){
            zero++;
            one=0;
        }
        else{
            one++;
            zero=0;
        }
        if(zero==7){
            controlz=1;
            break;
        }
        if(one==7){
            controlo=1;
            break;
        }
    }
    if(controlo==1){
        cout << "YES";
    }
    else if(controlz==1){
        cout << "YES";
    }
    else{
        cout << "NO";
    }
    return 0;
}
