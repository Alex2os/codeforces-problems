#include <iostream>
#include <string.h>
#include <string>
using namespace std;

int main(){
    char year[5];
    cin >> year;
    int change=0, jbreak=0, ibreak=0, control=0;
    change=stoi(year);
    change++;
    itoa(change, year, 10);
    for(int i=1; i>0; i++){
        for(int j=0; j<4; j++){
            for(int z=0; z<4; z++){
                if(j==z){
                }
                else{
                    if(year[j]==year[z]){
                        j=0;
                        change=stoi(year);
                        change++;
                        itoa(change, year, 10);
                    }
                }
                if(z==3 && j==3){
                    jbreak=1;
                }
            }
            if(jbreak==1){
                ibreak=1;
            }
        }
        if(ibreak==1){
            break;
        }
    }

    cout << year;
    return 0;
}
