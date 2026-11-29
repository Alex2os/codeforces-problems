#include <iostream>

using namespace std;

int main(){
    int a[3], b[3], total[3];
    cin >> a[0] >> a[1] >> a[2];
    for(int i=0; i<3; i++){
        total[i]=0;
        b[i]=a[i];
    }
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            if(i==j){
            }
            else{
                if(a[j]<a[i]){
                    for(int z=0; z>-1; z++){
                    b[j]++;
                    total[i]++;
                    if(b[j]==a[i]){
                        b[j]=a[j];
                        break;
                    }
                }
                }
                else if(a[j] > a[i]){
                    for(int z=0; z>-1; z++){
                    b[j]--;
                    total[i]++;
                    if(b[j]==a[i]){
                        b[j]=a[j];
                        break;
                    }
                    }
                }
            }
        }
    }

    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            if(total[i]<total[j]){
                int temp = total[i];
                total[i] = total[j];
                total[j]=temp;
            }
        }
    }

    cout << total[0];
    return 0;
}
