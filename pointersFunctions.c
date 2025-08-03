#include <stdio.h>

// ADD function.
int add(int a, int b){
    return a + b;
}

// SUBTACT function.
int subtract(int a, int b){
    return a - b;
}

int main(){

    //  declare a function pointer.
    int(*match_op_ptr)(int, int);

    //  assing the addres of a function to the pointer.
    match_op_ptr = add;

    //  call the function using pointer.
    int ADDresult = match_op_ptr(10, 5);
    printf("result of add(10, 5): %d\n", ADDresult);

    //  change the pointer to point to another function. 
    match_op_ptr = subtract;

    int SUBresult = match_op_ptr(50, 12);
    printf("result of subtraction(50, 12): %d\n", SUBresult);

    return 0;
}