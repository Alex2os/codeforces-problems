#include <iostream>
#include <string.h>
#include <string>
using namespace std;

int main(){
    int tests=0;
    cin >> tests;

    int results[tests];
    char arreglo[4];
    for(int i=0; i<tests; i++){
        cin >> arreglo;
        char a=arreglo[0], b=arreglo[2];
        int n1=stoi(string(1, a));
        int n2=stoi(string(1, b));
        results[i]=n1+n2;
    }

    for(int i=0; i<tests; i++){
        cout << results[i] << endl;
    }
    return 0;
}
