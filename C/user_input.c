#include <stdio.h>

int main() {
    int id = 0;
    char name[50];
    int age;

    printf("Enter name: \n");
    scanf("%49s",name);

    printf("Enter age: \n");
    scanf("%d",&age);

    printf("output \n");
    id++;
    printf("%d %s %d ", id, name, age);

    return 0;
}