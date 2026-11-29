#include <stdio.h>
int main(){
    int n, q, p, a=0;
    scanf("%i",&n);
    for(int i=1; i<=n; i++){
        scanf("%i%i",&p,&q);
        if(q-p>=2){  // If there it equals 2 or more, it means that 2 people can live in the room, so that's why we do this if and calculation like this
            a=a+1;
        }
    }
    printf("%i",a);
    return 0;
}
