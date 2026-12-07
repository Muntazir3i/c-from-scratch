#include "../../include/my_strcat.h"


void my_strcat(char *dest, char *src){
    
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
    
}


