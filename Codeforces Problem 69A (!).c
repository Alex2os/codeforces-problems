#include <stdio.h>
int main(){
    int a=0, j, x, y, z;
    scanf("%i",&j);
    for(int i=1; i<=j; i++){
        scanf("%i%i%i",&x,&y,&z);
        a=a+x+y+z;
    }
    if(a==0){
        printf("YES");
    }else if(a!=0){
        printf("NO");
    }
    return 0;
}
