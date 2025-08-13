#include <stdio.h>

int sum1(int a,int b) {
    return a+b;
}
int main() {
    int a,b,sum;
    printf("Nhap vao so a: ");
    scanf("%d", &a);
    printf("Nhap vao so b: ");
    scanf("%d", &b);
    sum=sum1(a,b);
    printf("%d",sum);

}