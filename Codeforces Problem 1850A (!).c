#include <stdio.h>
int main(){
    int t, a, b, c, i;
    scanf("%i",&t);
    int d[t];
    for(i=1; i<=t; i++){
        scanf("%i%i%i",&a,&b,&c);
        if(a+b>=10){
            d[i]=1;
        }else if(a+c>=10){
            d[i]=1;
        }else if(b+c>=10){
            d[i]=1;
        }
    }
    for(i=1; i<=t; i++){
        if(d[i]==1){
            printf("YES\n");
        }
        else{
            printf("NO\n");
        }
    }
    return 0;
}
