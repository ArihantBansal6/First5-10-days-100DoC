// Q14: Write a program to input a character and check whether it is a vowel or consonant using if–else.

/*
Sample Test Cases:
Input 1:
a
Output 1:
Vowel

Input 2:
b
Output 2:
Consonant

*/
#include<stdio.h>
int main(){
    char x;
    printf("Enter the character:");
    scanf("%c",&x);
    if(x>='a'&&x<='z'||x>='A'&&x<='Z'){
    if(x=='a'||x=='e'||x=='i'||x=='o'||x=='u'||x=='A'||x=='E'||x=='I'||x=='O'||x=='U')
    {
        printf("letter is a vowel");
    }
    else
    {
        printf("letter is not a vowel");
    }
}
else{
    printf("invalid");
}
    return 0;
}