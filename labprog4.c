#include<stdio.h>
int main()
{
int a,b,c;
printf("enter three numbers:");
scanf("%d%d%d",&a,&b,&c);
if(a>b)
{
if(b>c)
printf("largest number is %d",b);
else
printf("largest number is %d",c);
}
else
printf("largest number is %d",c);
}

/*
enter three numbers:2 3 5
largest number is a
/*
