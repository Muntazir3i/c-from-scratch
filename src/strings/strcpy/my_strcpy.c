#include "../../include/my_strcpy.h"

char* myStrcpy(char *src, char *dest){
    char *DstPtr = dest;
    int loopCont = 1;
    int i = 0;
    while (loopCont) {
        if(src[i] =='\0'){
            *(DstPtr + i) = src[i];
            loopCont = 0;
        }
        *(DstPtr + i) = src[i];
        i++;
    };

    return DstPtr;
    
}
