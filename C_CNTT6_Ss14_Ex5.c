#include<stdio.h>
#include<math.h>
void checkNum(int number) {
    if(number<2) {
        printf("False");
        return;
    }
    for(int i=2;i<=sqrt(number);i++) {
        if (number%i==0) {
            printf("False");
            return;
        }
    }
    printf("True");
}
int main() {
    int number;
    printf("Enter a number: ");
    scanf("%d",&number);
    checkNum(number);
    return 0;
}