#include <iostream>
#include <cmath>
#include <string.h>
using namespace std;

int main(){
    int length, test;
    cin >> length;

    int stringlen, controlfinal, jlen;
    int numbers[length];
    for(int i=0; i<length; i++){
        controlfinal=0;
        cin >> test;
        jlen=test;
        char stringtest[test+1];
        for(long long int j=0; j<pow(10, test); j=j+66){ // j=((pow(10, test))/10)-1 -- si pones esto, quita jlen y la condicion del jlen==stringlen.
                int only=0;
                controlfinal=0;
                itoa(j, stringtest, 10);
                stringlen=strlen(stringtest);
                for(int z=0; z<stringlen; z++){
                        if(stringtest[z]!='3' && stringtest[z] !='6'){
                            only=0;
                            break;
                        }
                        else{
                            only=1;
                        }
                }
                if((j%33==0) && (j%66==0) && only==1 && jlen==stringlen){
                        numbers[i]=j;
                        controlfinal=1;
                        break;
                }
        }
        if(controlfinal==0){
            numbers[i]=-1;
        }
    }

    for(int i=0; i<length; i++){
        cout << numbers[i] << endl;
    }
    return 0;
}
