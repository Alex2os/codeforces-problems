#include <stdio.h>

int main(){
    long int t, i=1, x, c=0; //we use the longs to say that the integer is gonna be really big on value
    scanf("%i",&t);
    int b[t];
    do{
    for(i; i<=t; i++){
        scanf("%i",&x);
        if(x%i==0){
            if(i%2==0){
            }
            else{
               b[i]=b[i]+1;
               break;
            }
        }
    }
    c++;
    }while(c<=t);
    for(i=1; i<=t; i++){
     if(b[i]==1){
        printf("YES");
    }
    else{
        printf("NO");
    }
    }
    return 0;
}
