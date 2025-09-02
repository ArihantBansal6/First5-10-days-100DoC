// Q19: Write a program to classify a triangle as Equilateral, Isosceles, or Scalene based on its side lengths.

/*
Sample Test Cases:
Input 1:
3 3 3
Output 1:
Equilateral

Input 2:
3 3 4
Output 2:
Isosceles

Input 3:
2 3 4
Output 3:
Scalene

*/
#include<stdio.h>
int main(){
    int a,b,c;
    printf("Enter first side of the triangle:");
    scanf("%d",&a);
    printf("Enter second side of the triangle:");
    scanf("%d",&b);
    printf("Enter third side of the triangle:");
    scanf("%d",&c);
    if(a<b+c&&b<a+c&&c<a+b)
    {
        printf("Triangle is valid\n");
        if(a==b&&b==c)
        {
            printf("Triangle is an equilateral triangle");
        }
        else if(a==b&&b!=c||a==c&&c!=b||c==b&&b!=a)
        {
            printf("Triangle is an isosceles triangle");
        }
        else
        {
            printf("Triangle is a scalene triangle");
        }
    }
    else
    {
        printf("Triangle is not valid");
    }
    return 0;

}