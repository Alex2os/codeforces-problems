#include <iostream>

using namespace std;

int main(){
    int tests;
    cin >> tests;
    string results[tests];
    for(int i=0; i<tests; i++){
        string S;
        cin >> S;
        S.erase(S.size()-1, 1);
        S[S.size()-1]='i';
        results[i]=S;
    }

    for(int i=0; i<tests; i++){
        cout << results[i] << endl;
    }
    return 0;
}
