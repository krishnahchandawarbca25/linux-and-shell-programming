#include<stdio.h>
int main()
{
int x,y,z;
printf("enter two numbers\n");
scanf("%d,%d",&x,&y);
printf("values before swapping x=%d,y=%d\n",x,y);
z=x;
x=y;
y=z;
printf("values after swapping x=%d,y=%d",x,y);
return 0;
}
