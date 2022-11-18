#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() 
{

    int n,a,x,y;
    scanf("%d", &n);
  	// Complete the code to print the pattern.
    a=n;
    for(n;n>0;n--){
        if(n != a){
            for(y=a;y>n;y--){
                printf("%d ",y);
            }
        }
        for(x=(2*n)-1;x>0;x--){
            printf("%d ",n);
        }
        if(n != a){
            for(y+=1;y<=a;y++){
                printf("%d ",y);
            }
        }
        printf("\n");
    }
    for(n+=2;n<=a;n++){
        if(n != a){
            for(y=a;y>n;y--){
                printf("%d ",y);
            }
        }
        for(x=(2*n)-1;x>0;x--){
            printf("%d ",n);
        }
        if(n != a){
            for(y+=1;y<=a;y++){
                printf("%d ",y);
            }
        }
        printf("\n");
    }
    return 0;
}
