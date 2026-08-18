#include<stdio.h>
int main(){
    int temp,a,b;
    printf("Enter the value of A:");
    scanf("%d",&a);
    printf("Enter the valude of B:");
    scanf("%d",&b);
    temp=a;
    a=b;
    b=temp;
    //printf("%d",temp);
    printf("%d\n",a);
    printf("%d\n",b);
    return 0;

}