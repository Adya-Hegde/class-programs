#include<stdio.h>
void main()
{
float avg;
printf("enter the average marks\n");
scanf("%f",&avg);
if(avg>=80)
printf("distinction\n");
else if(avg>=60)
printf("first division\n");
else if(avg>=50)
printf("second division\n");
else if(avg>=40)
printf("third division\n");
else
printf("fail\n");
}
