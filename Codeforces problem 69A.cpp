#include <iostream>
using namespace std;

int main(){
    int sum[3]={0, 0, 0}, lines;
    cin >> lines;
    int input[lines][3];
    for(int i=0; i<lines; i++){
        for(int j=0; j<=2; j++){
            cin >> input[i][j];
        }
        sum[0]=sum[0]+input[i][0];
        sum[1]=sum[1]+input[i][1];
        sum[2]=sum[2]+input[i][2];
    }

    if(sum[0]==0 && sum[1]==0 && sum[2]==0){
        cout << "YES";
    }
    else{
        cout << "NO";
    }
    return 0;
}
