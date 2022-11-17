#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
	
    int a;
    scanf("%d", &a);
    printf("%d",a/10000+(a/1000)%10+(a/100)%10+(a/10)%10+a%10);
    return 0;
}
