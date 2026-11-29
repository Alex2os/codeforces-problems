#include <iostream>
using namespace std;
 
int main(){
    int events;
    cin >> events;
 
    int totalevents[events];
    int officers=0;
    for(int i=0; i<events; i++){
        cin >> totalevents[i];
    }
    int control=0;
    for(int i=0; i<events; i++){
        if(totalevents[i]==-1){
            if(officers==0){
                control++;
            }
            else{
                officers--;
            }
        }
        else if(totalevents[i]!=0){
            officers=officers+totalevents[i];
        }
    }
 
    cout << control;
    return 0;
}
