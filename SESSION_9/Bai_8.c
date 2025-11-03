#include <stdio.h>
#include <math.h>

int main (){
    int a[101];
    int n;
    do{
        printf("Nhap vao so phan tu ban muon nhap la: ");
        scanf("%d",&n);
        if(n < 1 || n > 101){
            printf("Loi vui long nhap lai so phan tu ban muon nhap: ");
            scanf("%d",&n);
        }
    }while(n < 1 || n > 101);
    for(int i = 0; i < n; i++){
        printf("Nhap vao phan tu thu %d: ",i+1);
        scanf("%d",&a[i]);
    }
    printf("Mang sau khi nhap vao la: ");
    for(int i = 0; i < n; i++){
        printf("%d  ",a[i]);
    }
    int co_so_nguyen_to  = 0;
    int sum = 0;
    printf("\n\n");
    printf("Cac so nguyen to co trong mang la: ");
    for(int i = 0; i < n; i++){
        int test = 1;
        int x = a[i];
        if(x < 2){
            test = 0;
        }
        for(int m = 2; m <= sqrt(x); m++){
            if(x % m == 0){
                test = 0;
                break;
            }
        }
        if(test){
            printf("%d  ",x);
            sum += x;
            co_so_nguyen_to = 1;
        }
    }
    if(co_so_nguyen_to == 0){
        printf("Mang khong c so nguyen to nao!");
    }
    printf("\n\n");
    printf("Tong cac so nguyen to la: sum = %d",sum);
    return 0;
}