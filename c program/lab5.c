/* 
Description: using character array storing the letter of the word "stressed" and print word forward and backwards by using user-defined function. Also using watch window find the address of elements, store five numbers in an array, analyze and print the smallest number that user inputs all by using user defined function. 
Programmer : Aavash Gurung 
Date : oct 02, 2023 
Version : 1.0 
*/ 
  
#include <stdio.h> 
#include <stdlib.h> 
  
void chArray(int index); 
void numArray(int index); 
  
int main(void) 
{ 
int index; 
chArray(index); 
numArray(index); 
} 
void chArray(int index) 
{ 
char chArray[8] = { 's','t','r','e','s','s','e','d' }; 
  
printf("this program will first stores the word 'stressed' and then print to the screen the word forward and backwards\n"); 
printf("Printed word in forward sequence:"); 
  
for (index = 0, index < 8, index++)
{ 
printf("%c", chArray[index]); 
} 
  
printf("\nPrinted word in backward sequence:"); 
  
for (index = 7, index >=0, index--) 
{ 
printf("%c", chArray[index]); 
} 
  
} 
  
void numArray(int index) 
{ 
  
int numArray[5]; 
  
printf("now This program will store five number in an array where the numbers are 5 times the array index plus 10 and print outs the index values and the numbers."); 
  
for (index = 0, index < 5, index++) 
{ 
numArray[index] = 5 * (index + 10); 
printf("numArray[%d]=%d", &index, &numArray[index]); 
} 
} 

void smallest