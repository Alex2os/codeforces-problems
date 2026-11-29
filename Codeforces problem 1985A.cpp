#include <iostream>
#include <string.h>
using namespace std;

int main(){
    int tests=0;
    cin >> tests;
    char array1[4], array2[4], results[tests][1][100];
    for(int i=0; i<tests; i++){
        cin >> array1 >> array2;
        char x=array1[0];
        array1[0]=array2[0];
        array2[0]=x;
        strcpy(results[i][0],array1);
        strcat(results[i][0], " ");
        strcat(results[i][0],array2);
    }

    for(int i=0; i<tests; i++){
        cout << results[i][0] << endl;
    }
    return 0;
}
