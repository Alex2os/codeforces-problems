#include <iostream>

using namespace std;

int main(){
    int tests =0;
    cin >> tests;
    int results[tests];
    for (int i=0; i<tests; i++){
        results[i]=0;
    }
    for(int i=0; i<tests; i++){
        int length =0, total =0;
        cin >> length;
        int arr[length];
        for(int j=0; j<length; j++){
            cin >> arr[j];
        }
        for(int j=0; j<length; j++){
            if(arr[j]==0){
                total++;
            }



            if(total > results[i]){
                results[i]=total;
            }

            if(arr[j]!=0){
                total =0;
            }
        }
    }

    for(int i=0; i<tests; i++){
        cout << results[i] << endl;
    }
    return 0;
}
