#include <stdio.h>
#include <string.h>

 int main() {
    int id = 0;
    char name[50];
    int age;

    printf("Enter name: \n");
    fgets( name, sizeof name, stdin);
    name[strcspn(name, "\n")] = '\0';

    printf("Enter age: \n");
    scanf("%d",&age);

    printf("output \n");
    id++;
    printf("%d %s %d ", id, name, age);

    return 0;
} 