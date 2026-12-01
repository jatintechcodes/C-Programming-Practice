/*#include<stdio.h>
int main(){
    int s,i,j,count;
    printf("Enter the no.");
    scanf("%d",&s);
    for (i=2;i<=s;i++){
            count=0;
            for (j=2;j<i;j++){\
                if(i%j==0){
                     count++;
                }
            }
    }
    if(count==0){
        printf("%d ",i);
    }
    return 0;
}
*/


#include <stdio.h>

int main() {
    int s, i, j, count;

    printf("Enter the number: ");
    scanf("%d", &s);

    for (i = 2; i <= s; i++) {
        count = 0;

        for (j = 2; j < i; j++) {
            if (i % j == 0) {
                count++;
            }
        }

        if (count == 0) {
            printf("%d ", i);
        }
    }

    return 0;
}
