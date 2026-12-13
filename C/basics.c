#include <stdio.h> // IO header file

int main() {
    printf("hello World");  // print
    // data types for numerical values
    int num1 = 20; // 4 byte for number
    float num2 = 20.0045; // 4 byte for decimals
    double num3  = 20.324355;  // 8 byte for decimals
    long long num4 = 243532; // 8 byte for number
    
    printf("%d %f %f %d", num1, num2, num3, num4);

    return 0;
}