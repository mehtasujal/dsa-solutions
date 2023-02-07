#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {

    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    int n,sum=0,temp;
    scanf("%d",&n);
    int a[n];
    for(temp=0;temp<n;temp++){
        scanf("%d",&a[temp]);
    }
    for(temp=0;temp<n;temp++){
        sum+=a[temp];
    }
    printf("%d",sum);
    return 0;
}
