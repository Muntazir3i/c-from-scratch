#include "../../include/my_strlen.h"

size_t myStrlen(char *str){
    size_t s = 0;
    char *strPtr = str;
    char *endPtr;
    while(*(strPtr + s) != '\0'){
        s++;
    }
    endPtr = strPtr + s;
    return (size_t)(endPtr - strPtr);
}
