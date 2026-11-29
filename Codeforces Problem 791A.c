#include <conio.h>
int main(){
    int a, b, i=1;
    scanf("%i%i",&a,&b);
    for(i; i>0; i++){
            a=a*3;
            b=b*2;
            if(a>b){
             break;
            }
    }
    printf("%i",i);
    return 0;
}
