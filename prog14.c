#include<stdio.h>
struct Student
{
 int roll;
 char name[50];
 float marks;
};
void main()
{
 struct Student s;
 printf("Enter Roll Number: ");
 scanf("%d",&s.roll);
 printf("Enter the Name: ");
 scanf("%s",s.name);
 printf("Enter the Marks: ");
 scanf("%f",&s.marks);
 printf("Student Info: Roll = %d, Name = %s, Marks = %.2f\n",s.roll,s.name,s.marks);
 }
