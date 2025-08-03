#include <stdio.h>

int main(){
    int myNum = 42;
    printf("original variable 'myNum':\n");
    printf("value: %d\n", myNum);
    printf("address: %p\n\n", (void*)&myNum);// if u dont have a ptr u can get its memmory by assing it to it self.

    int *ptr_to_myNum = &myNum;
    printf("first level of pointers\n");
    printf("value: (the address of myNum): %p\n", (void*)ptr_to_myNum);
    printf("value pointed to: %d\n", *ptr_to_myNum);
    printf("address: %p\n\n", (void*)ptr_to_myNum);

    int **ptr_to_ptr = &ptr_to_myNum;
    printf("second level of pointers\n");
    printf("value (the address of ptr_to_myNum): %p\n", (void*)ptr_to_myNum);
    printf("value pointed to (*ptr_to_ptr): %p\n", (void*)*ptr_to_ptr); //  show myNum address.
    printf("value pointed to (**ptr_to_ptr): %d\n", **ptr_to_ptr);
    printf("its own address: %p\n\n", (void*)ptr_to_ptr);

    printf("cahnging value of myNum to 100 via **ptr_to_ptr...\n");
    **ptr_to_ptr = 100;
    printf("new value of myNum: %d\n", myNum);

    return 0;
}