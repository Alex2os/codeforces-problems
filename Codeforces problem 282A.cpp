#include <iostream>
#include <string.h>
using namespace std;

int main(){
    int cases=0, total;
    char input[4];
    char comp1[4]="++X", comp2[4]="X++", ncomp1[4]="X--", ncomp2[4]="--X";
    cin >> cases;
    for(int i=0; i<cases; i++){
        cin >> input;
        if(strcmp(input, comp1)==0){
            total++;
        }
        else if(strcmp(input, comp2)==0){
            total++;
        }
        else if(strcmp(input, ncomp1)==0){
            total--;
        }
        else if(strcmp(input, ncomp2)==0){
            total--;
        }
    }
    cout << total;
    return 0;
}
