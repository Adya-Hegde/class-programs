#include<stdio.h>
void main()
{
int semester;
printf("enter the semester number:\n");
scanf("%d",&semester);
printf("the semester you selected is:");
switch(semester)
{
case1:
printf("first");
break;
case2:
printf("second");
break;
case3:
printf("third");
break;
default:
printf("invalid input");
}
}
