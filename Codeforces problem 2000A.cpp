#include <iostream>

using namespace std;

int main(){
    int tests=0;
    cin >>tests;
    string results[tests];
    for(int i=0; i<tests; i++){
        string number;
        cin >> number;
        if(number[0]!='1' || number[1]!='0'){
            results[i]= "NO";
        }
        else{
            if((number[2]=='2' || number[2] > '2') || number[2]=='1' && number[3] >= '0'){
                results[i]="YES";
            }
            else{
                results[i]="NO";
            }
        }
    }

    for(int i=0; i<tests; i++){
        cout << results[i] << endl;
    }
    return 0;
}
