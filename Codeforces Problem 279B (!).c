#include <stdio.h>
int main(){
    int n, t, b=0, i;
    scanf("%i%i",&n,&t);
    int a[n];
    for(i=0; i<=n-1; i++){
        scanf("%i",&a[i]);
    }
    for(i=0; i<=n-1; i++){
        if(t>=a[i]){
            t=t-a[i];
            b=b+1;
        }
        else if(t==0){
            break;
        }
    }
    printf("%i",b);
    return 0;
}
