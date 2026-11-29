#include <iostream>

using namespace std;

int main(){
    int tests =0;
    cin >> tests;
    string results[tests];
    for(int i=0; i<tests; i++){
        string word;
        cin >> word;
        string test= word;
        int z =0;
        for(int j=word.size()-1; j>-1; j--){
            if(word[j]=='p'){
                test[z]='q';
            }
            else if(word[j]=='q'){
                test[z]='p';
            }
            else if(word[j]=='w'){
                test[z]='w';
            }
            z++;
        }
        results[i]=test;
    }

    for(int i=0; i<tests; i++){
        cout << results[i] << endl;
    }
    return 0;
}
