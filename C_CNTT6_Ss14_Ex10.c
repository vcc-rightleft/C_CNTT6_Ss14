#include <stdio.h>
void case_1(int arr[],int size ) {
    for (int i=0; i<size; i++) {
        printf("Nhap vao phan tu tai vi tri arr[%d]: ",i);
        scanf("%d",&arr[i]);
    }
    printf("Da nhap thanh cong!!\n");
}
void case_2(int arr[],int size ) {
    for (int i=0; i<size; i++) {
        printf("arr[%d]=%d\n",i,arr[i]);
    }
}
void case_3(int arr[],int size,int index,int value) {
    for (int i=size; i>=index; i--) {
        arr[i+1]=arr[i];
    }

}
void case_4(int arr[],int size,int updateIndex,int updateValue ) {
    for (int i=size; i>=updateIndex; i--) {
        arr[updateIndex]=updateValue;
    }
    printf("Da sua thanh cong\n");
}
void case_5(int arr[],int size,int delIndex) {
    for (int i=size-1; i>=delIndex; i--) {
        arr[i]=arr[i+1];
    }
}
void case_6a(int arr[],int size) {
    for (int i=0; i<size; i++) {
        for (int j=i+1; j<size; j++) {
            int temp=0;
            if (arr[i]>arr[j]) {
                temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }
        }
    }
    printf("Sap xep mang giam dan thanh cong!!\n");
}
void case_6b(int arr[],int size) {
    for (int i=0; i<size; i++) {
        for (int j=i+1; j<size; j++) {
            int temp=0;
            if (arr[i]<arr[j]) {
                temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }
        }
    }
    printf("Sap xep mang tang dan thanh cong!!\n");
}
void case_7a(int arr[],int size,int findNumber) {
    for (int i=0;i<size-1;i++) {
        if (arr[i]==findNumber) {
            printf("Ton tai\n");
            return;
        }
    }
    printf("Khong ton tai\n");
}
void case_7b(int arr[],int size,int findNumber) {
    for (int i=0; i<size; i++) {
        for (int j=i+1; j<size; j++) {
            int temp=0;
            if (arr[i]>arr[j]) {
                temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }
        }
    }
    int min=0;
    int max=size-1;
    while (min<=max) {
        int medium=(min+max)/2;
           if (arr[medium]==findNumber) {
               printf("Ton tai\n");
               return;
           }
           else if (arr[medium]>findNumber) {
               max=medium-1;
           }else{
                min=medium+1;
        }
    }
    printf("Khong ton tai\n");
}
int main() {
    int choice;
    int arr[100];
    int size;
    do {
        printf("1.Nhap so phan tu va gia tri cho mang.\n"
           "2.In ra cac phan tu.\n"
           "3.Them phan tu.\n"
           "4.Sua phan tu.\n"
           "5.Xoa phan tu.\n"
           "6.Sap xep.\n"
           "7.Tim kiem phan tu.\n"
           "8.Thoat.\n"
           "Nhap vao lua chon: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Nhap vao so luong phan tu: ");
                scanf("%d", &size);
                case_1(arr, size);
                break;
            case 2:
                case_2(arr, size);
                break;
            case 3:
                printf("Nhap vao vi tri muon them (0-%d)",size);
                int index;
                scanf("%d", &index);
                printf("Nhap vao gia tri phan tu: ");
                int value;
                scanf("%d", &value);
                case_3(arr, size, index, value);
                size++;
                arr[index]=value;
                printf("Da them thanh cong\n");
                break;
            case 4:
                printf("Nhap vao vi tri muon sua (0-%d): ",size);
                int updateIndex;
                scanf("%d", &updateIndex);
                printf("Nhap vao gia tri phan tu: ");
                int updateValue;
                scanf("%d", &updateValue);
                case_4(arr, size, updateIndex, updateValue);
                break;
            case 5:
                int delsize=size-1;
                printf("Nhap vao vi tri muon xoa (0-%d): ",delsize);
                int delIndex;
                scanf("%d", &delIndex);
                case_5(arr, size, delIndex);
                size--;
                printf("Da xoa thanh cong\n");
                break;
            case 6:
                char choice1;
                printf("a.Giam dan\n"
                       "b.Tang dan\n"
                       "Nhap vao lua chon: ");
                scanf(" %c", &choice1);
                switch (choice1) {
                    case 'a':
                        case_6a(arr, size);
                        break;
                    case 'b':
                        case_6b(arr, size);
                        break;
                    default:
                        printf("Du lieu nhap khong hop le!!!\n");
                        break;
                }
                break;
            case 7:
                int choice2;
                printf("a.Tim kiem tuyen tinh.\n"
                       "b.Tim kiem nhi phan\n"
                       "NHap vao lua chon: ");
                scanf(" %c", &choice2);
                switch (choice2) {
                    case 'a':
                        int findNumber;
                        printf("Nhap vao so muon tim: ");
                        scanf("%d", &findNumber);
                        case_7a(arr, size, findNumber);
                        break;
                    case 'b':
                        printf("Nhap vao so muon tim: ");
                        scanf("%d", &findNumber);
                        case_7b(arr, size, findNumber);
                        break;
                }
                break;
        }
    }while (choice!=10);
}
