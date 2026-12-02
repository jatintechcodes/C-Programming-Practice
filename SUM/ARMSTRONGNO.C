#include <stdio.h>
int main(){
    int n,temp,rem,sum=0;
    printf("Enter a no.;");
    scanf("%d",&n);
    temp=n;
    while(n>0){
        rem=n%10;
        sum=sum+rem*rem*rem;
        n=n/10;

    }
    if(sum==temp){
        printf("%d is an Armstrong No.",temp);
    }
    else{
        printf("%d is not an Armstrong No.",temp);
    }
    return 0;
}