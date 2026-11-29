#include <iostream>

using namespace std;

int main(){
    int laptops =0, control =0, p1=0, j=1;
    cin >> laptops;
    laptops = laptops * 2;
    int amounts [laptops];
    for(int i=0; i<laptops; i++){
        cin >> amounts[i];
    }
    for(int i=0; i<laptops; i=i+2){
        if((amounts[i] < amounts[j]) && (p1==0)){
            i=0;
            j=1;
            p1=1;
        }
        if((amounts[i] > amounts[j]) && (p1==1)){
            control =1;
            break;
        }
        else{
            j=j+2;
        }
    }

    if (control == 1){
        cout << "Happy Alex";
    }
    else{
        cout << "Poor Alex";
    }
    return 0;
}
