#include <stdio.h>

int main(){
    char dest[30] = "Hello ";
    char src[10] = "World";

    int loopCount = 0;

    char *nullTermOfDest;

    while (dest[loopCount] != '\0') {
        loopCount++;
    }
    
    nullTermOfDest = &dest[loopCount];

    loopCount = 0;

    while ((*(nullTermOfDest + loopCount) = src[loopCount]) != '\0') {
        loopCount++;
    }
    
    printf("%s\n", dest);

    


    return 0;
}