#include <iostream>
using namespace std;

int main(){
    int repet=0, a=0, b=0, cont=0;
    cin >> repet;

    int results[repet];
    for(int i=0; i<repet; i++){
        cin >> a >> b;
        for(int j=1; j>0; j++){
            if(a%b==0){
                results[i]=cont;
                cont=0;
                break;
            }
            else{
                a++;
                cont++;
            }
        }
    }

    for(int i=0; i<repet; i++){
        cout << results[i] << endl;
    }
    return 0;
}
