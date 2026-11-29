#include <iostream>

using namespace std;

int main(){
    int tests =0;
    cin >> tests;
    int results[tests];
    for(int i=0; i<tests; i++){
        int number =0, fin=0;
        cin >> number;
        int arr[number];
        for (int j=0; j<number; j++){
            cin >> arr[j];
        }

        for(int j=0; j<number; j++){
            for(int z =0; z<number; z++){
                if(arr[j] < arr[z]){
                    int temp = arr[j];
                    arr[j]=arr[z];
                    arr[z]=temp;
                }
            }
        }
        arr[0] = arr[0]+1;
        for(int j=0; j<number; j++){
            if (j==0){
                fin = arr[0];
            }
            else{
                fin = fin * arr[j];
            }
        }
        results[i]=fin;
    }

    for(int i=0; i<tests; i++){
        cout << results[i] << endl;
    }
    return 0;
}
