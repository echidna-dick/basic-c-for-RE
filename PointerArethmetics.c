#include <stdio.h>

int main(){
    char myChar ='A';
    char *charPtr = &myChar;

    int myInt = 12345;
    int *intPtr = &myInt;

    printf("Value pointed to by charPtr: %c\n", *charPtr);    //  reads 1 byte
    printf("Value poined to by intPtr: %d\n", *intPtr); // reads 4 bytes

    //  int unitializedPtr; //    DANGER!! points to a random location.
    //  *unitializedPtr = 10 // likely will crush program!

    int *nullPtr = NULL; // pointer tp nothing. 0x0 safest value if u dont know yet.

    if(nullPtr != NULL){
        *nullPtr = 10; // this check prevents dereferensing NULL
    }
    printf("%p\n", (void*)nullPtr);

    return 0;
}