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
        printf("Nhap phan tu thu %d: ",i);
        scanf("%d",&a[i]);
    }
    float sum = 0;
    for(int i = 0; i < n; i++){
        sum += a[i];
    }
    printf("gia tri trung binh cua cac phan tu la: %.1f",sum / n);
    return 0;
}