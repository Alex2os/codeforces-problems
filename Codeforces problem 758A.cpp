#include <iostream>
using namespace std;

int main(){
    int people, control=0;
    cin >> people;

    int numbers[people];
    for(int i=0; i<people; i++){
        cin >> numbers[i];
    }

    for(int i=0; i<people; i++){
        for(int j=0; j<people; j++){
            if(numbers[i]>numbers[j]){
                int x=numbers[i];
                numbers[i]=numbers[j];
                numbers[j]=x;
            }
        }
    }
    for(int i=0; i==0; i++){
        for(int j=0; j<people; j++){
            if(numbers[i]>numbers[j]){
                do{
                    numbers[j]++;
                    control++;
                }while(numbers[j]!=numbers[i]);
            }
        }
    }

    cout << control;
    return 0;
}
