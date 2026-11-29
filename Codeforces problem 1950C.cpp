#include <iostream>

using namespace std;

int main(){
    int tests;
    cin >> tests;
    string results[tests];
    for(int i=0; i<tests; i++){
        string st;
        cin >> st;
        string st2;
        st2 += st[0];
        st2 += st[1];
        int number = stoi(st2);
        if(number == 0){
            results[i] += to_string(12);
            results[i] += ':';
            results[i] += st[3];
            results[i] += st[4];
            results[i] += " AM";
        }
        else if (number <12){
            results[i] += st;
            results[i] += " AM";
        }
        else if (number == 12){
            results[i] += st;
            results[i] += " PM";
        }
        else{
            if (number-12 == 11 || number-12 == 10){
            }
            else{
            results[i] += to_string(0);
            }
            results[i] += to_string(number-12);
            results[i] += ':';
            results[i] += st[3];
            results[i] += st[4];
            results[i] += " PM";
        }
    }

    for(int i=0; i<tests; i++){
        cout << results[i] << endl;
    }
    return 0;
}
