#include <stdio.h>
 int main(){
     int p1, p2=0, a1, a2, a3;
     scanf("%i",&p1);
     for(int i=1; i<=p1; i++){
            scanf("%i%i%i",&a1,&a2,&a3);
            if(a1+a2+a3>=2){
                p2=p2+1;
            }
     }
     printf("%i",p2);
     return 0;
 }
