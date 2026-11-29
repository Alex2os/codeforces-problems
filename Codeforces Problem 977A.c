#include <stdio.h>
int main(){
    int k, n, a;
    scanf("%i%i",&n,&k); // n%10 is the formula to obtain the last number of a given number
    for(int i=1; i<=k; i++){
    a=n%10;
        if(a==0){
            n=n/10;
        }
        else if(a!=0){
            n=n-1;
        }
    }
    printf("%i",n);
    return 0;
}
