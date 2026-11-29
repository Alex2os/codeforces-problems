#include <iostream>
#include <string.h>
using namespace std;

int main(){
    char input[100], input2[100];
    cin >> input;
    cin >> input2;
    for(int i=0; i<=99; i++){
        input2[i]=(toupper(input2[i]));
        input[i]=(toupper(input[i]));
    }
    cout << strcmp(input, input2);
    return 0;
}
