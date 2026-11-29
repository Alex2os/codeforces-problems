#include <iostream>
using namespace std;

int main(){
    long long int input;
    cin >> input;
    if(input%2==0){
        cout << input/2;
    }
    else{
        cout << -(((input-1)/2)+1);
    }
    return 0;
}
