#include <iostream>
using namespace std;

int main(){
    int input;
    cin >> input;

    int nums[input];
    int controleven=0, controlodd=0;
    for(int i=0; i<input; i++){
        cin >> nums[i];
        if(nums[i]%2!=0){
            controlodd++;
        }
        else{
            controleven++;
        }
    }

    if(controlodd>controleven){
        for(int i=0; i<input; i++){
            if(nums[i]%2==0){
                cout << i+1;
                return 0;
            }
        }
    }
    else{
        for(int i=0; i<input; i++){
            if(nums[i]%2!=0){
                cout << i+1;
                return 0;
            }
        }
    }
    return 0;
}
