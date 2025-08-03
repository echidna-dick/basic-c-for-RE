#include <stdio.h>
#include <string.h> //  for using strcpy.

struct Person{
    char name[50];
    int age;
    float height;
};

int main(){
    struct Person person1;

    strcpy(person1.name, "Elen");// using strcpy because 'name' is an array.
    person1.age = 21;
    person1.height = 1.80;

    printf("Person 1:\n");
    printf("  Name: %s\n", person1.name);
    printf("  Age: %d\n", person1.age);
    printf("  Height: %.2f meters\n", person1.height);

    return 0;
}