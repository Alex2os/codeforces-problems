#include <stdio.h>
int main(){
    int i=1, g=0;
    int s, n; // strength and number of dragons
    int x, y; // dragon's strength and the bonus for killing it
    scanf("%i%i",&s,&n);
    for(i; i<=n; i++){
            scanf("%i%i",&x,&y);
            if(s<x){
                g=1;
            }
            else{
                s=s+y;
            }
    }
    if(g==1){
        printf("NO");
    }else{
        printf("YES");
    }
    return 0;
}
