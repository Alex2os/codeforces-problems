#include <iostream>
#include <string.h>
using namespace std;

int main(){
    char input[101];
    cin >> input;
    for(int i=0; i<strlen(input); i++){ // good trick when we want to iterate with only the characters inside the string.
        if(input[i]=='Q'){
            cout << "YES";
            return 0;
        }
        else if(input[i]=='H'){
            cout << "YES";
            return 0;
        }
        else if(input[i]=='9'){
            cout << "YES";
            return 0;
        }
    }
    cout << "NO";
    return 0;
}
