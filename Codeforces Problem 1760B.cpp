#include <iostream>
#include <string.h>

using namespace std;

int main(){
    int tests =0;
    cin >> tests;
    int results[tests];
    for(int i=0; i<tests; i++){
        results[i] =0;
    }
    for(int i=0; i<tests; i++){
       int letters =0, total=0;
       cin >> letters;
       char word[letters+1];
       cin >> word;
       for(int j=0; j<strlen(word); j++){
            for(int z = 97; z<=122; z++){
                char attempt = z;
                if(word[j] == attempt){
                    if(attempt > total){
                        total = attempt;
                    }
                }
            }
       }

       for(int j=97; j<=122; j++){
            results[i]=results[i]+1;
            if(total==j){
                break;
            }
       }
    }

    for(int i=0; i<tests; i++){
        cout << results[i] << endl;
    }
    return 0;
}
