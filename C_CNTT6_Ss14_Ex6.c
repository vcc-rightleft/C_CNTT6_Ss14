#include <stdio.h>
void checkNum(int number) {
    int sum=0;
    for(int i=1;i<number;i++) {
        if(number%i==0) {
            sum+=i;
        }
    }
    if(sum==number) {
        printf("true\n");
    }else {
        printf("false\n");
    }
}
int main() {
    int number;
    int number2;
    printf("Enter a number: ");
    scanf("%d",&number);
    printf("Enter another number: ");
    scanf("%d",&number2);
    checkNum(number);
    checkNum(number2);
    return 0;
}