#include <stdio.h>

int main(){
    int numbers[] = {10, 20, 30, 40, 50};   //  an array in C is just an var what can hold multiple values.

    int *ptr = numbers; //  ptr now points to numbers[0] address 10.

    printf("Inital ptr addres: %p, value: %d\n", (void*)ptr, *ptr); 

    ptr++;  //  move to next integer (numbers[1]).
    printf("ptr after ptr++: %p, value: %d\n", (void*)ptr, *ptr);// elemen is 20

    ptr = ptr + 2;  //  moves 2 intgers forward (numbers[3]).
    printf("ptr after ptr + 2: %p, value: %d\n", (void*)ptr, *ptr);// 40

    ptr--;  //  move integer back (numbers[2]).
    printf("ptr after ptr--: %p, value: %d\n", (void*)ptr, *ptr);// 30

    int *ptr_start = &numbers[0];// first element is 10.
    int *ptr_end = &numbers[4]; //  last element is 50.

    long diff = ptr_end - ptr_start;
    printf("difference between ptr_start and ptr_end: %ld elements\n", diff);

    printf("numbers[2] using pointers arithmetic: %d\n", *(numbers + 2));
    printf("numbers[0] using pointer arithmetic: %d\n", *(ptr_start + 0));

    return 0;
}