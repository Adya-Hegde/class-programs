#include<stdio.h>
#include<math.h>
void main()
{
float x1,y1,x2,y2,distance;
printf("Enter the values for x1,y1,x2,y2");
scanf("%f%f%f%f",&x1,&y1,&x2,&y2);
distance=(x2-x1)*(x2-x1)+(y2-y1)*(y2-y1);
printf("distance is %f",sqrt(distance));
}
