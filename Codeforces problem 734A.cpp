#include <iostream>
using namespace std;

int main(){
    int input;
    cin >> input;
    char input2[input];
    cin >> input2;

    int a=0, d=0;
    for(int i=0; i<input; i++){
        if(input2[i]=='A'){
            a++;
        }
        if(input2[i]=='D'){
            d++;
        }
    }

    if(a>d){
        cout << "Anton";
    }
    else if(d>a){
        cout << "Danik";
    }
    else{
        cout << "Friendship";
    }
    return 0;
}
