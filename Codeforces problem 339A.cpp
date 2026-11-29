#include <iostream>
#include <string.h>
#include <string>
using namespace std;

int main(){
    char input[100];
    char test[2];
    cin >> input;
    int length=strlen(input); // con esta funcion podemos saber el tamaño del arreglo que contiene el string. Esto es muy util para estos casos.

    int j=0, num[length-(length/2)];
    for(int i=0; i<length; i=i+2){
        num[j]=stoi(string(1, input[i])); // de esta forma podemos obtener un caracter individual del arreglo, convirtiendo de char a string.
        j++;
    }

    for(int i=0; i<j; i++){
        for(int z=0; z<j; z++){
            if(num[i]<num[z]){
                int x=num[i];
                num[i]=num[z];
                num[z]=x;
            }
        }
    }

    for(int i=0; i<j; i++){
            if(i==(j-1)){
                cout << num[i];
            }
            else{
                cout << num[i] << "+";
            }
    }
    return 0;
}
