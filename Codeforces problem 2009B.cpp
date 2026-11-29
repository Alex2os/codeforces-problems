#include <iostream>

using namespace std;

int main(){
    int tests =0;
    cin >> tests;
    string results[tests];
    for(int i=0; i<tests; i++){
        int number;
        cin >> number;
        string steps[number];
        for(int j=0; j<number; j++){
            cin >> steps[j];
        }
        for(int j=number-1; j>-1; j--){
            if(steps[j] == "...#"){
                results[i] += "4 ";
            }
            else if(steps[j] == "..#."){
                results[i] += "3 ";
            }
            else if(steps[j] == ".#.."){
                results[i]+= "2 ";
            }
            else{
                results[i]+="1 ";
            }
        }
    }

    for(int i=0; i<tests; i++){
        cout << results[i] << endl;
    }

    return 0;
}
