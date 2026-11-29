#include <iostream>

using namespace std;

int main(){
    int tests=0;
    cin >> tests;
    int control[tests];
    for(int i=0; i<tests; i++){
        int characters =0;
        cin >> characters;
        char arr1[characters + 1];
        char arr2[characters + 1];
        cin >> arr1 >> arr2;
        for(int j=0; j<characters+1; j++){
            if((arr1[j] == 'R' && arr2[j] == 'B') ||
               (arr1[j] == 'B' && arr2[j] == 'R') ||
               (arr1[j] == 'G' && arr2[j] == 'R') ||
               (arr1[j] == 'R' && arr2[j] == 'G')){
                control[i]=0;
                break;
            }
            else{
                control[i]=1;
            }
        }
    }

    for(int i=0; i<tests; i++){
    if (control[i] == 1){
        cout << "YES" <<endl;
    }
    else{
        cout << "NO" << endl;
    }
    }
    return 0;
}
