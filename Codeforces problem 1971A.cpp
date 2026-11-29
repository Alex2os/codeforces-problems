#include <iostream>

using namespace std;

int main(){
    int tests = 0, j=1;
    cin >> tests;
    tests = tests * 2;
    int numbers[tests];
    for(int i=0; i<tests; i++){
        cin >> numbers[i];
    }
    for(int i=0; i<tests; i=i+2){
        if(numbers[i] > numbers[j]){
            int temp = numbers[i];
            numbers [i] = numbers[j];
            numbers[j] = temp;
        }
        cout << numbers[i] << " " << numbers[j] << endl;
        j=j+2;
    }
    return 0;
}
