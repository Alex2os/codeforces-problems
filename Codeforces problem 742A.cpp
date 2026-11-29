#include <iostream>

using namespace std;

int main(){
    int number, result=0, out=0;
    cin >> number;
    if(number == 0){
        cout << 1;
        return 0;
    }
    result = number % 4;
    switch(result){
    case 1:
        out = 8;
        break;
    case 2:
        out = 4;
        break;
    case 3:
        out = 2;
        break;
    case 0:
        out = 6;
        break;
    }

    cout << out;
    return 0;
}
