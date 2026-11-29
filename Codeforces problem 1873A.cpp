#include <iostream>
#include <string.h>
using namespace std;

int main(){
    int tests, control=0, breakj=0;
    cin >> tests;

    int results[tests];
    char input[4];
    char verify[4];
    for(int i=0; i<tests; i++){
        cin >> input;
        if(strcmp(input, "abc")==0){
                results[i]=1;
        }
        else{
        for(int j=0; j<3; j++){
            verify[j]=input[j];
        }
        for(int j=0; j<3; j++){
            for(int z=0; z<3; z++){
                if(j==z){
                }
                else{
                    char x[1];
                    x[0]=verify[j];
                    verify[j]=verify[z];
                    verify[z]=x[0];
                }

                if(strcmp(verify, "abc")==0){
                    control=1;
                    breakj=1;
                }
                else{
                    for(int x=0; x<3; x++){
                        verify[x]=input[x];
                    }
                }
            }
            if(breakj==1){
                breakj=0;
                break;
            }
        }

        if(control==1){
            results[i]=1;
            control=0;
        }
        }
    }

    for(int i=0; i<tests; i++){
        if(results[i]==1){
            cout << "YES" << endl;
        }
        else{
            cout << "NO" << endl;
        }
    }
    return 0;
}
