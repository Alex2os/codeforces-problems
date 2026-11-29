#include <iostream>
using namespace std;

int main(){
    int costbananas, nbananas, dollars;
    cin >> costbananas >> dollars >> nbananas;

    int controlb=0, borrow=0, controlborrow=0;
    int controlv=0;
    for(int i=1; i>0; i++){
        borrow=0;
        if(dollars<(i*costbananas)){
            for(int j=1; j>0; j++){
                borrow++;
                if((borrow+dollars)==((i)*costbananas)){
                    controlborrow=controlborrow+borrow;
                    dollars=dollars+borrow;
                    break;
                }
            }
        }

        if((i*costbananas)<=dollars){
            dollars=dollars-((i)*costbananas);
            controlb++;
        }

        if(controlb==nbananas){
            break;
        }
    }

    cout << controlborrow;
    return 0;
}
