#include <stdio.h>

int main (){
    int a[101];
    int n;
    do{
        printf("Nhap vao so phan tu ban muon nhap la: ");
        scanf("%d",&n);
        if(n < 1 || n > 100){
            printf("Loi ban hay nhap lai so phan tu ban muon nhap: ");
            scanf("%d",&n);
        }
    }while(n < 1 || n > 100);
    for(int i = 0; i < n; i++){
        printf("arr[%d] = ",i);
        scanf("%d",&a[i]);
    }
    printf("Mang sau khi da nhap la: \n");
    for(int i = 0; i < n; i++){
        printf("arr[%d] = %d     ",i,a[i]);
    }
    printf("\n\n");

    int maxcount = 0;
    int soNhieuNhat = a[0];

    for(int i = 0; i < n; i++){
        int count = 0;
        for(int j = 0; j < n; j++){
            if(a[i] == a[j]){
                count ++;
            }
        }
             if(count > maxcount){
        maxcount = count;
        soNhieuNhat = a[i];
        
    }
}
    printf("Phan tu %d co so lan xuat hien nhieu nhat la %d lan",soNhieuNhat,maxcount);
    return 0;
}