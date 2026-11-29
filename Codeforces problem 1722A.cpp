#include <iostream>

using namespace std;
int main(){
    int tests = 0;
    int chars =0;
    cin >> tests;
    int results[tests];
    for(int i=0; i<tests; i++){
        cin >> chars;
        if ((chars < 5) || (chars > 5)){
            char inpstring[chars+1];
            cin >> inpstring;
            results[i]=0;
        }
        else{
            char inpstring[chars+1];
            cin >> inpstring;
            int control = 0;
            int breaker=0;
            for(int j=0; j>-1; j++){
                if ((inpstring[j] == 'T') && (control == 0)){
                    control++;
                    j=-1;
                }
                else if((inpstring[j] == 'i') && (control == 1)){
                    control ++;
                    j=-1;
                }
                else if((inpstring[j] == 'm') && (control == 2)){
                    control++;
                    j=-1;
                }
                else if((inpstring[j] == 'u') && (control == 3)){
                    control++;
                    j=-1;
                }
                else if((inpstring[j] == 'r') && (control == 4)){
                    control++;
                    j=-1;
                }
                breaker++;
                if (j == chars+1){
                    j=-1;
                }
                if (breaker == 15){
                    break;
                }
                else if(control==5){
                    break;
                }
            }
            if (control == 5){
                results[i]=1;
            }
            else{
                results[i]=0;
            }
        }
        }

    for(int i=0; i<tests; i++){
        if (results[i]==0){
            cout << "NO" << endl;
        }
        else{
            cout << "YES" << endl;
        }
   }

    return 0;
}
