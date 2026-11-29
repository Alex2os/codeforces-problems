#include <iostream>

using namespace std;

int main(){
    int tests;
    cin >> tests;
    string results[tests];
    for(int i=0; i<tests; i++){
        char arr[3][3];
        for(int j=0; j<3; j++){
            for(int z=0; z<3; z++){
            cin >> arr[j][z];
            }
        }

        int number =0, file =0;
        for(int j=0; j<3; j++){
            for(int z=0; z<3; z++){
                if(arr[j][z]=='?'){
                    number = z;
                    file = j;
                    j=4;
                    break;
                }
            }
        }
        char characters[2];
        for(int j=file; j<4; j++){
            int k=0;
            for(int z=0; z<3; z++){
                if(z == number){
                }
                else{
                    characters[k] = arr[j][z];
                    k++;
                    if(k == 2){
                        j = 5;
                        break;
                    }
                }
            }
        }
        if((characters[0]=='B' && characters[1] == 'A') || (characters[0]=='A' && characters[1] == 'B') ){
            results[i]= 'C';
        }
        else if((characters[0] == 'C' && characters[1] == 'A') || (characters[0] == 'A' && characters[1] == 'C')){
            results[i] = 'B';
        }
        else if ( (characters[0] == 'C' && characters[1] == 'B') || characters[0] == 'B' && characters[1] == 'C'){
            results[i] = 'A';
        }
    }

    for(int i=0; i<tests; i++){
        cout << results[i] << endl;
    }
    return 0;
}
