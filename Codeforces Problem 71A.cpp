#include <iostream>
#include <string.h>
#include <cctype> // biblioteca para isdigit.

using namespace std;

int main(){
    bool digit;
    int cases=0;
    char input[100];
    cin >> cases;

    char first[cases+1], last[cases+1];
    int length[cases+1];
    char input1[cases+1][1][100];
    for(int i=0; i<=cases; i++){
        for(int j=0; j<=0; j++){
            for(int z=0; z<=99; z++){
                input1[i][j][z]='\0';
            }
        }
    }
    bool control[cases+1];

    for(int j=0; j<cases; j++){
        cin >> input;
        for(int i=0; i<=99; i++){
        if(isdigit(input[i])){ // isdigit() nos sirve para saber si el arreglo contiene un numero o digito.
            break;
            digit=true;
        }
    }
    if(digit==true){
    }
    else if(strlen(input)<=10){
            control[j]=true;
            strcat(input1[j][1], input);
    }
    else{
    control[j]=false;
    length[j]=(strlen(input))-2;
    first[j]=input[0];
    last[j]=input[(strlen(input))-1];
    }
    for(int z=0; z<=99; z++){
        input[z]='\0'; // Esto es para asignarle valores vacios al arreglo.
    }
    }

    for(int i=0; i<cases; i++){
            if(control[i]==false){
                cout << first[i] << length[i] << last[i] << endl;
            }
            else{
                cout << input1[i][1] << endl;
            }
    }
    return 0;
}
