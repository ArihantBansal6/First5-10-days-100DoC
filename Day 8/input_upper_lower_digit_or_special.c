// Q15: Write a program to input a character and check whether it is an uppercase alphabet, lowercase alphabet, digit, or special character.

/*
Sample Test Cases:
Input 1:
A
Output 1:
Uppercase alphabet

Input 2:
a
Output 2:
Lowercase alphabet

Input 3:
3
Output 3:
Digit

Input 4:
#
Output 4:
Special character

*/
#include<stdio.h>
int main(){

    char x;
    printf("enter x:");
    scanf("%c",&x);
    if(x>='a'&&x<='z'){
        printf("input is a lowercase alphabet");
    }
    else if(x>='A'&&x<='Z'){
        printf("input is an uppercase alphabet");
    }
    else if(x>='0'&&x<='9'){
        printf("input is number");
    }
    else{
        printf("input is a special character");
    }
    return 0;
}