#include <iostream>
#include <string.h>
using namespace std;

int main(){
    char input[101], input2[101], test[101];
    cin >> input;
    cin >> input2;
    if((strlen(input2))==(strlen(input))){
    int length=strlen(input);
    for(int i=0; i<length; i++){
        test[i]=input2[length-i-1]; // we do this because the last character is the end character of the string, so we use -i-1 insted of just -i.
    }

    test[length]='\0'; // it seems that we need to add the null character at the end of the string, because if we don't then it starts doing weird things.

    if((strcmp(input, test))==0){
        cout << "YES";
    }
    else{
        cout << "NO";
    }
    }
    else{
        cout << "NO";
    }
    return 0;
}
