#include <stdio.h>

int main (){
    int a[101];
    int n;
    do{
        printf("Nhap vao so phan tu ban muon nhap: ");
        scanf("%d",&n);
        if(n < 1 || n > 101){
            printf("Loi ban hay nhap lai so phan tu ban muon nhap: ");
            scanf("%d",&n);
        }
    }while(n < 1 || n > 101);

    for(int i = 0; i < n; i++){
        printf("arr[%d] = ",i);
        scanf("%d",&a[i]);
    }
    printf("Mang sau khi nhap la: \n");
    for(int i = 0 ;i < n; i++){
        printf("arr[%d] = %d    ",i,a[i]);
    }
    printf("\n\n");
    int tan_so = 0;
    int soCoSoLanXuatHienNhieuNhat = a[0];
    int daXuLy[101] = {0};
   

    for(int i = 0; i < n; i++){
        int count = 0;
        if(daXuLy[i] == 1){
            continue;
        }
        for(int j = 0; j < n; j++){
            if(a[i] == a[j]){
                count ++;
                daXuLy[j] = 1;
            }
        }
        if(count > tan_so){
            tan_so = count;
            soCoSoLanXuatHienNhieuNhat = a[i];
        }
    }
    printf("Cac phan tu co so lan xuat hien nhieu nhat la (%d lan): ",tan_so);
    int first = 1;
    int daXuLy2[101] = {0};

    for(int i = 0; i < n; i++){
        int count = 0;
        if(daXuLy2[i] == 1){
            continue;
        }
        for(int j = 0; j < n; j ++){
            if(a[i] == a[j]){
                count++;
                daXuLy2[j] = 1;
            }
        }
        if(count == tan_so){
            if(!first){
                printf(",");
            }
            printf("%d",a[i]);
            first = 0;
        }
    }

    
    return 0;
}