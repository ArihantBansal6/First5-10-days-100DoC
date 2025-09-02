// Q18: Write a program to assign grades based on a percentage input.

/*
Sample Test Cases:
Input 1:
95
Output 1:
Grade A

Input 2:
82
Output 2:
Grade B

Input 3:
68
Output 3:
Grade D

Input 4:
50
Output 4:
Grade F

*/
#include<stdio.h>
int main(){
    int a;
    printf("Enter percentage of student:");
    scanf("%d",&a);
    if(a>90)
    {
    printf("\nStudent's grade is:A");
    }
    else if(a>80)
    {
    printf("\nStudent's grade is:B");
    }
    else if(a>70)
    {
    printf("\nStudent's grade is:C");
    }
    else if(a>60)
    {
    printf("\nStudent's grade is:D");
    }
    else
    {
    printf("\nStudent's grade is:F");
    }
    return 0;
}