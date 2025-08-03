#include <stdio.h>

struct example{
    char c1;    // 1 byte
    int i;      // 4 bytes
    char c2;    // 1 byte
};

int main(){
    struct example my_struct;

    // cheak the size of struct
    printf("size of example: %zu bytes \n", sizeof(struct example)); // we use '%zu' to properly print size_t because sizeof returns size_t.

    printf("address of c1: %p\n", (void*)&my_struct.c1);    // & means addres of 'variable'
    printf("adrress of i: %p\n", (void*)&my_struct.i);      
    printf("address of c2: %p\n", (void*)&my_struct.c2);

    return 0;
}