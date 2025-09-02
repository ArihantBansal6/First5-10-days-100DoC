// Q17: Write a program to find the roots of a quadratic equation and categorize them.

/*
Sample Test Cases:
Input 1:
1 -3 2
Output 1:
Roots are real and different: 2, 1

Input 2:
1 -2 1
Output 2:
Roots are real and same: 1

Input 3:
1 2 5
Output 3:
Roots are complex

*/
#include<stdio.h>
#include<math.h>
int main(){
    int a,b,c;
    float d,e,f;
    printf("Enter the coefficient of sqr(x):");
    scanf("%d",&a);
    printf("Enter the coefficient of x:");
    scanf("%d",&b);
    printf("Enter the constant:");
    scanf("%d",&c);
    printf("Your quadratic equation is:%dsqr(x)+%dx+%d\n",a,b,c);
    d=b*b-4*a*c;
    e=(-b+sqrt(d))/(2*a);
    f=(-b-sqrt(d))/(2*a);
    if(d==0)
    {
        printf("roots are real and equal\n");
        printf("roots of the qudratic equation are same:%f",e);
    }
    if(d>0)
    {
        printf("roots are real but not equal\n");
        printf("roots of the qudratic equation are:%f,%f",e,f);
    }
    if(d<0)
    {
        printf("No real roots\n");
    }
    return 0;
}