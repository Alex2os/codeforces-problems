#include <stdio.h>
int main(){
    int a, b, c, t, i;
    scanf("%i",&t);
    int d[t];
    for(i=1; i<=t; i++){
        scanf("%i%i%i",&a,&b,&c);
        if(a!=b && a!=c){
            d[i]=a;
        }else if(b!=a && b!=c){
            d[i]=b;
        }else if(c!=a && c!=b){
            d[i]=c;
        }
    }
    for(i=1; i<=t; i++){
        printf("%i",d[i]);
        printf("\n");
    }
    return 0;
}
