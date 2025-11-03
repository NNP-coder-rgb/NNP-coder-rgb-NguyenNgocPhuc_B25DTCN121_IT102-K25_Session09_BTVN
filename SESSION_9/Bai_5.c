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
    int sum1 = 0;
    printf("Cac so chan trong mang la: ");
    for(int i = 0; i < n; i++){
        if(a[i] % 2 == 0){
            sum1 += a[i];
            printf("%d  ",a[i]);
        }
    }
    printf("\n\n");
    int sum2 = 0;
    printf("Cac so le trong mang la: ");
    for(int i = 0; i < n; i++){
        if(a[i] % 2 != 0){
            sum2 += a[i];
            printf("%d  ",a[i]);
        }
    }
    printf("\n");
    printf("Tong le: %d\n",sum2);
    printf("Tong chan: %d",sum1);
    return 0;
}