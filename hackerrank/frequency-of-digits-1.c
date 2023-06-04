#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

#define ll long long int

int sz = 1e5;

int main() {
    ll stored;
    char* num = (char*)calloc(sz, sizeof(char));
    scanf("%s", num);
    int* freq = (int*)calloc(10, sizeof(int)); 
    for(int i = 0; i < strlen(num); ++i){
        if(num[i] >= '0' && num[i] <= '9') {
            freq[num[i] - '0']++; 
        }
    }
    for(int i = 0; i < 10; ++i) {
        printf("%d ", freq[i]);
    }
    printf("\n");
    free(num);
    free(freq);
    return 0;
}
