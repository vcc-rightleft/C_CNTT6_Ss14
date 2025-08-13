#include<stdio.h>
void findnum(int arr[],int size,int max) {
    for (int i=0;i<size;i++) {
        if (arr[i]>max) {
            max=arr[i];
        }
    }
    printf("%d",max);
}
int main() {
    int arr[]={1,2,3,4,5,6,23,123,53,12,21};
    int max=arr[0];
    int size=sizeof(arr)/sizeof(arr[0]);
    findnum(arr,size,max);
}