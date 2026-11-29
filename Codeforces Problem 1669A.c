#include <stdio.h>
#include <stdlib.h>
 
int main()
{
    int a, b;
    scanf("%i",&b);
    do{
    scanf("%i",&a);
    if(a>=1900){
        printf("Division 1\n");
    }
    else if(a>=1600){
    printf("Division 2\n");
    }
    else if(a>=1400){
        printf("Division 3\n");
    }
    else{
        printf("Division 4\n");
    }
    b--;
    }while(b!=0);
    return 0;
}
