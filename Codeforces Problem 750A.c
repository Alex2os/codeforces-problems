#include <stdio.h>
int main(){
    int n, k, a=0, b=0, c=0;
    scanf("%i%i",&n,&k);
    for(int i=1; i<=n; i++){
        a=5;
        a=a*i;
        b=b+a;
        if(b+k>240){
            break;
        }
        else{
            c=c+1;
        }
    }
    printf("%i",c);
    return 0;
}
