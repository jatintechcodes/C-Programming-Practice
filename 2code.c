#include<stdio.h>
int main(){
    int a,sum=0,rem;
    printf("Enter a Positive Interger:");
    scanf("%d",&a);
    while (a>0){
        rem=a%10;
        sum=sum+rem;
        a=a/10;
    }
    printf("Sum of digits: %d",sum);
    return 0;
}