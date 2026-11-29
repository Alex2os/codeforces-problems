#include <stdio.h>
int main(){
    int i, t, a, b, c;
    scanf("%i",&t);
    int j[t];
    for(i=1; i<=t; i++){
        scanf("%i%i%i",&a,&b,&c);
        if(a+b==c){
            j[i]=1;
        }else if(a+c==b){
            j[i]=1;
        }else if(b+c==a){
            j[i]=1;
        }else{
            j[i]=0;
        }
    }
    for(i=1; i<=t; i++){
        if(j[i]==1){
            printf("YES\n");
        }else{
            printf("NO\n");
        }
    }
    return 0;
}
