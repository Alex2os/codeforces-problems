#include <iostream>
using namespace std;

int main(){
    int input;
    cin >> input;
    int steps, total=0;
    for(int i=1; i>0; i++){
        if(input>=5 && total+5<=input){
            total=total+5;
            steps++;
        }
        else if(input>=4 && total+4<=input){
            total=total+4;
            steps++;
        }
        else if(input>=3 && total+3<=input){
            total=total+3;
            steps++;
        }
        else if(input>=2 && total+2<=input){
            total=total+2;
            steps++;
        }
        else if(input>=1 && total+1<=input){
            total=total+1;
            steps++;
        }

        if(total==input){
            break;
        }
    }

    cout << steps;
    return 0;
}
