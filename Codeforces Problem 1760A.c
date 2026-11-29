#include <stdio.h>
int main(){
    int t, a, b, c, i;
    scanf("%i",&t);
    int d[t];
    for(i=1; i<=t; i++){
            scanf("%i%i%i",&a,&b,&c);
            if(a>b && a<c || a>c && a<b){
                d[i]=a;
            }else if(b>a && b<c || b>c && b<a){
                d[i]=b;
            }else if(c>b && c<a || c>a && c<b){
                d[i]=c;
            }
    }
    for(i=1; i<=t; i++){
        printf("%i",d[i]);
        printf("\n");
    }
    return 0;
}
