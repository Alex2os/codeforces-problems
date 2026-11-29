#include <iostream>
using namespace std;

int main(){
    int a, b;
    cin >> a >> b;

    int arreglo[a][b];
    int control=0;
    for(int i=0; i<a; i++){
        for(int j=0; j<b; j++){
            if(i%2==0){
                if(j==b-1){
                    cout << "#" << endl;
                }
                else{
                    cout << "#";
                }
            }
            if(i%2!=0){
                if(control==1){
                    if(j==b-1){
                        cout << "." << endl;
                        control=0;
                    }
                    else if(j==0){
                        cout << "#";
                    }
                    else{
                        cout << ".";
                    }
                }
                else{

                if(j==b-1){
                    cout << "#" << endl;
                    control++;
                }
                else{
                    cout << ".";
                }

                }
            }

                }
            }
        control=0;
    return 0;
}
