#include <iostream>
using namespace std;

int main(){
    int tests;
    cin >> tests;

    int results[tests], control=0;
    char input[2], word[8]={'c', 'o', 'd', 'e', 'f', 'r', 's'};
    for(int i=0; i<tests; i++){
            control=0;
            cin >> input;
            for(int j=0; j<7; j++){
                if(input[0]==word[j]){
                    control++;
                    break;
                }
            }

            if(control==1){
                results[i]=1;
            }
            else{
                results[i]=0;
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
