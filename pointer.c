#include <stdio.h>

int main(){
    int myNumber = 42;  // declare an integer var.
    int *ptr_to_myNumber;   // declare a pointer to an integer.

    ptr_to_myNumber = &myNumber;    //  get the address of myNumber and store it in ptr_to_myNumber.

    printf("Value of myNumber: %d\n", myNumber);
    printf("Address of myNumber: %p\n", (void*)&myNumber);  //  for printing address.
    printf("value stored in ptr_to_myNumber (wich is an address): %p\n", (void*)ptr_to_myNumber);

    *ptr_to_myNumber = 100; //  you can also change tje value at pointer to address.
    printf("New value of myNumber: %d\n", myNumber);
    printf("New value of ptr_to_myNumber %d\n", *ptr_to_myNumber);

    return 0;
}