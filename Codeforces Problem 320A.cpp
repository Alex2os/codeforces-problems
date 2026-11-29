#include <iostream>
#include <string.h>
#include <string>

using namespace std;

int main(){
        int results[1];
        int number =0, activator=0;
        cin >> number;
        string numberst = to_string(number);
        for(int j=0; j<numberst.size(); j++){
            if(numberst[j]!='4' && numberst[j] != '1'){
                results[0]= 0;
                activator =0;
                break;
            }
            else if(j+1==numberst.size()){
                activator = 1;
            }
        }

        if(activator == 1){
            for(int j=0; j>-1; j++){
                int none = 1;
                if(numberst[j] == '1' && numberst[j+1] == '4' && numberst[j+2] == '4'){
                    numberst.erase(0,3);
                    j=-1;
                    none =0;
                }
                else if(numberst[j] == '1' && numberst[j+1] == '4'){
                    numberst.erase(0,2);
                    j=-1;
                    none =0;
                }
                else if(numberst[j] == '1'){
                    numberst.erase(0, 1);
                    j=-1;
                    none = 0;
                }
                else if(numberst[0] != '1' && numberst[0] != '4'){
                    results[0]=1;
                    break;
                }
                else if (none == 1){
                    results[0]=0;
                    break;
                }
            }
        }

        if(results[0]==1){
            cout << "YES" << endl;
        }
        else{
            cout << "NO" << endl;
        }
    return 0;
}
