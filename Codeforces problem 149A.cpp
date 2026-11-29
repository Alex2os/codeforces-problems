#include <iostream>

using namespace std;

int arr[12];

void Organize(){
    for(int i=0; i<12; i++){
        for(int j=0; j<12; j++){
            if(arr[i]>arr[j]){
                int temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }
        }
    }
}

int main(){
    int k =0, total=0, times=0;
    cin >> k;
    for(int i=0; i<12; i++){
        cin >> arr[i];
    }

    Organize();

    for(int i=0; i>-1; i++){
        if(k == 0){
            times =0;
            break;
        }
        else{
        if (i == 12 && total <k){
            times = -1;
            break;
        }
        total = total+arr[i];
        times++;
        if(total >=k){
            i = -2;
        }
        }
    }

    cout << times;
    return 0;
}
