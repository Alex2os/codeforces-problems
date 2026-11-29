#include <iostream>
using namespace std;

int main(){
    int tests;
    cin >> tests;

    int numeros[tests];
    int arreglo[3];
    for(int i=0; i<tests; i++){
        cin >> arreglo[0] >> arreglo[1] >> arreglo[2];
        for(int j=0; j<3; j++){
            for(int z=0; z<3; z++){
                if(arreglo[j]<arreglo[z]){
                    int x=arreglo[j];
                    arreglo[j]=arreglo[z];
                    arreglo[z]=x;
                }
            }
        }
        numeros[i]=arreglo[1];
    }

    for(int i=0; i<tests; i++){
        cout << numeros[i] << endl;
    }
    return 0;
}
