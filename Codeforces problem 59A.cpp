#include <iostream>
#include <string.h>
using namespace std;

int main(){
    char input[101]; // it's better to use [101] instead of just [100], because of the final character '\0'.
    int up=0, low=0;
    cin >> input;
    int length=strlen(input);
    for(int i=0; i<length; i++){
        if(input[i]==toupper(input[i])){
            up++;
        }
        else{
            low++;
        }
    }
    if(up>low){
        for(int i=0; i<length; i++){
            input[i]=toupper(input[i]);
        }
        cout << input;
    }
    else if(low>up){
        for(int i=0; i<length; i++){
            input[i]=tolower(input[i]);
        }
        cout << input;
    }
    else{
        for(int i=0; i<length; i++){
            input[i]=tolower(input[i]);
        }
        cout << input;
    }
    return 0;
}
