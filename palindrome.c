#include<stdio.h>
int main(){
    int a, b, c, d=0;
    
    printf("Enter a number: ");
    scanf("%d", &a);      // &a is required

    b = a;               // store original number

    while(a > 0){
        c = a % 10;      // last digit
        d = (d * 10) + c; // make reverse number
        a = a / 10;      // remove last digit
    }

    if(b == d)           // comparison must be ==
        printf("Palindrome number");
    else
        printf("Not palindrome");

    return 0;
}
