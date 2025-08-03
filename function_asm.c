#include <stdio.h>

int add_and_multiply(int num1, int num2){
    int local_factor = 5;
    int intermediate_sum;

    intermediate_sum = num1 + num2;
    intermediate_sum = intermediate_sum * local_factor;

    return intermediate_sum;
}
int main(){
    int val1 = 10;
    int val2 =20;
    int result;

    printf("call add_and_multiply(%d, %d)...\n", val1, val2);
    result = add_and_multiply(val1, val2);
    printf("result: %d\n", result);

    return 0;
}