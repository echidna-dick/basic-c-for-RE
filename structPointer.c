#include <stdio.h>
#include <string.h>

struct person{
    char name[50];
    int age;
    float hight;
};

int main(){
    struct person person1;
    strcpy(person1.name, "Elen");
    person1.age = 15;

    // declare a pointer to a struct
    struct person *person_ptr = &person1;

    printf("using pointer to struct:\n");
    printf("name: %s\n", person_ptr -> name);
    printf("age: %d\n", person_ptr -> age);

    person_ptr -> age = 30;
    printf("new age: %d\n", person1.age);

    return 0;
}
