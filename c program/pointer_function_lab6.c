#include <stdio.h>
#include <stdlib.h>

void myPointerFunct(void);
unsigned char testFunction(unsigned char varOne);
void testFunctionTwo(unsigned char *varTwo);

int main(void)
{
    myPointerFunct();
    return(0);
}

void myPointerFunct(void)
{
    unsigned char *pointer;
    unsigned char variable;
    variable = 1;
    pointer = &variable;
    printf("Value stored in variable = %u, Address of Variable %u\n", variable, &variable);
    printf("Value stored in pointer = %u, Address of pointer %u\n", pointer, &pointer);
    
    *pointer = 2;
    printf("\nNewer Value stored in variable = %u, Address of Variable %u\n", variable,&variable);
    printf("Value stored in pointer = %u, Address of pointer %u\n", pointer, &pointer);
    variable = testFunction(variable);
    printf("\nEven Newer value stored in variable = %u, Address of Variable %u\n", variable,&variable);
    printf("Value stored in pointer = %u, Address of pointer %u\n", pointer, &pointer);
    testFunctionTwo(&variable);
    printf("\nNewest value stored in variable = %u, Address of Variable %u\n", variable,&variable);
    printf("Value stored in pointer = %u, Address of pointer %u\n\n", pointer, &pointer);
    system("pause");
    return;
}
    
unsigned char testFunction(unsigned char varOne)
{
    return (2 * varOne);
}
    
void testFunctionTwo(unsigned char *varTwo)
{
    *varTwo = 2 * (*varTwo);
    return;
}
