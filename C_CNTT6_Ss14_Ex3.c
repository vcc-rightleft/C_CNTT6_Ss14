#include <stdio.h>
int factorrial(int a) {
    int sum=1;
    for (int i=1; i<=a; i++) {
         sum*=i;
    }
    return sum;
}
int main() {
    int a;
    printf("Enter a number: ");
    scanf("%d",&a);
    int sum;
    sum=factorrial(a);
    printf("%d",sum);

}