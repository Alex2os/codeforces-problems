#include <stdio.h>
int main(){
    int t, i=1, a, b, c;
    scanf("%i",&t);
    int j[t];
    do{
    scanf("%i%i%i",&a,&b,&c);
    if(a+b==c){
        j[i]=1;
    }else if(a-b==c){
        j[i]=2;
    }
    i++;
    }while(i<=t);
    for(i=1; i<=t; i++){
        if(j[i]==1){
            printf("+\n");
        }
        else{
            printf("-\n");
        }
    }
    return 0;
}
