#include <stdio.h>

int main(){
    int a[101];
    int n;
    do{
        printf("Nhap vao so phan tu ban muon nhap: ");
        scanf("%d",&n);
        if(n < 1 || n > 101){
            printf("Loi! Hay nhap lai so phan tu cua ban: ");
            scanf("%d",n);
        }
    }while(n < 1 || n > 101);

    for(int i = 0; i < n; i++){
        printf("Nhap phan tu thu %d: ",i+1);
        scanf("%d",&a[i]);
    }
    printf("Mang sau khi nhap la: ");
    for(int i = 0; i < n; i++){
        printf("%d  ",a[i]);
    }
    printf("\n\n");
    for(int i =0; i < n/2; i++){
        int temp = a[i];
        a[i] = a[n-i-1];
        a[n-i-1] = temp;
    }
    printf("Mang sau khi dao nguoc la: ");
    for(int i = 0; i < n; i++){
        printf("%d  ",a[i]);
    }
    return 0;
}