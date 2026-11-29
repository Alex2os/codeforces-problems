#include <iostream>
using namespace std;

int main(){
    int nfriends, height, sum=0;
    cin >> nfriends >>  height;

    int hfriends[nfriends];
    for(int i=0; i<nfriends; i++){
        cin >> hfriends[i];

        if(hfriends[i]>height){
            hfriends[i]=2;
        }
        else{
            hfriends[i]=1;
        }

        sum=sum+hfriends[i];
    }

    cout << sum;
    return 0;
}
