#include <iostream>
#include <string.h>
using namespace std;

int main(){
    int test=0;
    cin >> test;

    char figures[15];
    int sum=0;
    for(int i=0; i<test; i++){
        cin >> figures;
        if(strcmp(figures, "Tetrahedron")==0){ 
            sum=sum+4;
        }
        else if(strcmp(figures, "Cube")==0){
            sum=sum+6;
        }
        else if(strcmp(figures, "Octahedron")==0){
            sum=sum+8;
        }
        else if(strcmp(figures, "Dodecahedron")==0){
            sum=sum+12;
        }
        else if(strcmp(figures, "Icosahedron")==0){
            sum=sum+20;
        }
    }

    cout << sum;
    return 0;
}
