#include <iostream>
using namespace std;

int main(){
    int lines;
    cin >> lines;
    int tram[lines][2];
    for(int i=0; i<lines; i++){
        for(int j=0; j<=1; j++){
            cin >> tram[i][j];
        }
    }

    int passengers=0, sum=0;
    for(int i=0; i<lines; i++){
        for(int j=0; j<=1; j++){
            if(j==0){
                passengers=passengers-tram[i][j];
                if(passengers>sum){
                }
            }
            else{
                passengers=passengers+tram[i][j];
                if(passengers>sum){
                    sum=passengers;
                }
            }
        }
    }

    cout << sum;
    return 0;
}
