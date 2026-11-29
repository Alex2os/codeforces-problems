#include <iostream>
#include <string>
using namespace std;

int main(){
    int tests=0;
    cin >> tests;

    int results[tests];
    char input[3];
    for(int i=0; i<tests; i++){
        cin >> input;
        int a=stoi(string(1, input[0]));
        int b=stoi(string(1, input[1]));
        results[i]=a+b;
    }

    for(int i=0; i<tests; i++){
        cout << results[i] << endl;
    }
    return 0;
}
