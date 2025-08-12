#define getch()
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>

int main()
{
// int tsec, minute, second;
// printf("Total number of seconds to minute\n****\n");
// printf("Enter the number of seconds:");
// scanf("%d \n", &tsec);
// second = tsec%60;
// minute = tsec/60;
// printf("%d seconds= %d minute & %d seconds", tsec, minute, second);

int tsec = 70;
int minute, second;
printf("Total number of seconds to minute\n****\n");
printf("Enter the number of seconds: %d\n", tsec);
second = tsec%60 ;
minute = tsec/60;
printf("%d seconds= %d minute & %d seconds\n\n", tsec, minute, second);


// int p,b;
// float h;
// printf("Please enter side a");
// scanf("%d", &p); 
// printf("Please enter side b");
// scanf("%d", &b);
// h=sqrt(pow(p,2)+pow(b,2));
// printf("The hypotenus is: %.3f", h);

int p = 2,b = 3;
float h;
printf("Please enter side a: %d \n", p);
printf("Please enter side b: %d \n", b);
h=sqrt(pow(p,2)+pow(b,2));
printf("The hypotenus is: %.3f", h);
getch();
return 0;
}