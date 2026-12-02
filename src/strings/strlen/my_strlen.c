#include <stdio.h>


int main(){

    char name[] = "Mohammad";
    int s = 0;
    char *strPtr = name;
    char *endPtr;

    while(*(strPtr + s) != '\0'){
        s++;
    }
    endPtr = strPtr + s;

    printf("%td\n", endPtr - strPtr);
    
    


    return 0;
}