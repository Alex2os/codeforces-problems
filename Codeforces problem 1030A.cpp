#include <iostream>
using namespace std;

int main(){
    int input;
    cin >> input;
    int responses[input];
    for(int i=0; i<input; i++){
        cin >> responses[i];
    }
    int control=0;
    for(int i=0; i<input; i++){
        if(responses[i]==1){
            cout << "HARD";
            control++;
            break;
        }
    }
    if(control==0){
        cout << "EASY";
    }
    return 0;
}
