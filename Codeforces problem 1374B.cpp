#include <iostream>

using namespace std;

int Check(int number){
    int moves =0;
    for(int j=0; j<5; j++){
        if (number%6 == 0){
            number = number/6;
            j=0;
            moves++;
        }
        else{
            number = number *2;
            moves++;
        }

        if (number == 1){
            return moves;
        }
    }
    return -1;

}

int main(){
    int tests = 0;
    cin >> tests;
    int results[tests];
    for(int i=0; i<tests; i++){
        int number =0;
        int times = 0;
        cin >> number;
        if (number == 1){
            results[i] = times;
        }
        else{
            results[i] = Check(number);
        }
    }

    for(int i=0; i<tests; i++){
        cout << results[i] << endl;
    }
    return 0;
}
