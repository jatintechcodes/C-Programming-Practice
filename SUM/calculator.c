#include <stdio.h>
int main(){
    int a,b,choice;
    printf("Enter two no's:");
    scanf("%d %d",&a,&b);
    printf("1.Addition\n2.Subtraction\n3.Multiplication\n4.Division\n");
    printf("Enter your choice:");
    scanf("%d",&choice);
    switch(choice){
        case 1:
        printf("Addition of %d and %d is %d",a,b,a+b);
        break;
        case 2:
        printf("Subtraction of %d and %d is %d",a,b,a-b);
        break;
        case 3:
        printf("Multiplication of %d and %d is %d",a,b,a*b);
        break;
        case 4:
        printf("Division of %d and %d is %d",a,b,a/b);
        break;
        default:
        printf("Invalid Choice");
        break;
    }
    return 0;
}