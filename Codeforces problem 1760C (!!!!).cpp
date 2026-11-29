#include <iostream>
#include <string.h>

using namespace std;

int Order(long arrtest[], int n){
    for(int z =0; z<n; z++){
        for(int c=0; c<n; c++){
            if(arrtest[z]>arrtest[c]){
                int temp = arrtest[z];
                arrtest[z]=arrtest[c];
                arrtest[c]=temp;
            }
        }
    }
    return arrtest[0];
}

int Order2(long arrtest[], int n){
    for(int z =0; z<n; z++){
        for(int c=0; c<n; c++){
            if(arrtest[z]>arrtest[c]){
                int temp = arrtest[z];
                arrtest[z]=arrtest[c];
                arrtest[c]=temp;
            }
        }
    }
    return arrtest[1];
}


int main(){
    int tests;
    cin >> tests;
    string results[tests];
    for(int i=0; i<tests; i++){
        int participants;
        cin >> participants;
        long arr[participants];
        long arrtest[participants]; // this, because the function modifies the original array, so my solution was to create a provisional one so it can be modified.
        for(int j=0; j<participants; j++){
            cin >> arr[j];
            arrtest[j]=arr[j];
        }
        long maximum = Order(arrtest, participants);
        long sec_maximum = Order2(arrtest, participants);
        for(int j=0; j<participants; j++){
            long number =0;
            if (arr[j]==maximum){
                number = arr[j] - sec_maximum;
                string temp = to_string(number);
                results[i] += temp; // alternate way of strcat. it's like concatenation in python.
                results[i] += " ";
            }
            else{
                number = arr[j]-maximum;
                string temp = to_string(number);
                results[i] += temp;
                results[i] += " ";
            }
        }
    }

    for(int i=0; i<tests; i++){
        cout << results[i] << endl;
    }
    return 0;
}
