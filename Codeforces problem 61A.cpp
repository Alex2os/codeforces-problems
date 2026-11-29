#include <iostream>
#include <string.h>
using namespace std;

int main(){
    char input1[101], input2[101];

    cin >> input1 >> input2;
    char result[strlen(input1)];
    for(int i=0; i<strlen(input1); i++){
        if(input1[i]==input2[i]){
            result[i]='0';
        }
        else{
            result[i]='1';
        }
    }
    for(int i=0; i<strlen(input1); i++){
        cout << result[i];
    }
}
