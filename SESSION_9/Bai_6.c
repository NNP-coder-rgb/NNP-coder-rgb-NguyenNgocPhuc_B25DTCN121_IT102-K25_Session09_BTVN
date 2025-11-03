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
    int key;
    printf("Nhap vao gia tri ban can tim: ");
    scanf("%d",&key);
    int found = 0;
    int i;
    printf("Tim thay phan tu tai vi tri: ");
    for(int i = 0; i < n; i++){
        if(a[i] == key){
            if(found){printf(", ");}
            printf("%d",i);
            found = 1;
        }
    }
    if(found == 0){
        printf("Khong tim thay phan tu trong mang");
    }
    printf("\n");
    return 0;
}