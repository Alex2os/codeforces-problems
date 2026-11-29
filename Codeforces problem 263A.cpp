#include <iostream>
using namespace std;

int main(){
    int matrix[5][5];
    for(int i=0; i<5; i++){
        for(int j=0; j<5; j++){
            cin >> matrix[i][j];
        }
    }
    int control=0, control2=0;
    for(int i=0; i<5; i++){
        for(int j=0; j<5; j++){
            if(matrix[i][j]==1){
                for(int z=1; z>0; z++){
                    if(j==2 && i==2){
                        cout << control;
                        control2=1;
                        break;
                    }
                    if(j<2){
                        j++;
                        control++;
                    }
                    if(j>2){
                        j--;
                        control++;
                    }
                    if(i<2){
                        i++;
                        control++;
                    }
                    if(i>2){
                        i--;
                        control++;
                    }
                }
                if(control2==1){
                    break;
                }
            }
        }
        if(control2==1){
            break;
        }
    }
    return 0;
}
